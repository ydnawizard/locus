/*
                                                                         
 ▄█        ▄██████▄   ▄████████ ███    █▄     ▄████████ 
███       ███    ███ ███    ███ ███    ███   ███    ███ 
███       ███    ███ ███    █▀  ███    ███   ███    █▀  
███       ███    ███ ███        ███    ███   ███        
███       ███    ███ ███        ███    ███ ▀███████████ 
███       ███    ███ ███    █▄  ███    ███          ███ 
███▌    ▄ ███    ███ ███    ███ ███    ███    ▄█    ███ 
█████▄▄██  ▀██████▀  ████████▀  ████████▀   ▄████████▀  
▀
*/

#include "main.h"

SDL_Window * window;
SDL_Renderer * renderer;
int window_width = 1440;
int window_height = 720;

int main() {
	SDL_Event event;
	bool running = true;
	const bool * keyboard_state = SDL_GetKeyboardState(NULL);
	SDL_Init(SDL_INIT_VIDEO);
	SDL_CreateWindowAndRenderer("window",window_width,window_height,SDL_WINDOW_RESIZABLE,&window,&renderer);
	VK_DEFINE_HANDLE(VkInstance);
	while(running)
	{
		while(SDL_PollEvent(&event))
		{
			if(event.type == SDL_EVENT_QUIT)
			{
				running = false;
			}
			else if(event.type == SDL_EVENT_KEY_DOWN)
			{
				if(keyboard_state[SDL_SCANCODE_Q])
				{
					exit(0);
				}
			}
		}
		SDL_SetRenderDrawColor(renderer,0,0,0,255);
		SDL_RenderClear(renderer);
		SDL_RenderPresent(renderer);
		usleep(15000);
	}
	return 0;
		
}

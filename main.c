#include<SDL3/SDL.h>
#include<stdbool.h>
#define TITLE "Hello World!"

int main() {
    if (!SDL_Init(SDL_INIT_AUDIO | SDL_INIT_VIDEO))
    {
        SDL_Log("Failed to Init SDL:%s", SDL_GetError());
        return -1;
    }
    SDL_Log("SDL Init Successfully");
    SDL_Window* ViewWindow = SDL_CreateWindow(TITLE, 1200, 800, 0);
    if (ViewWindow == NULL)
    {
        SDL_Log("Failed to Create Window:%s", SDL_GetError());
        SDL_Quit();
        return -1;
    }
    SDL_Renderer* ViewRenderer = SDL_CreateRenderer(ViewWindow, NULL);
    if (ViewRenderer == NULL)
    {
        SDL_Log("Failed to Create Renderer:%s", SDL_GetError());
        SDL_DestroyWindow(ViewWindow);
        SDL_Quit();
        return -1;
    }
    SDL_Event event;
    bool running = true;
    while (running)
    {
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_EVENT_QUIT)
            {
                running = false;
            }
        }

        SDL_SetRenderDrawColor(ViewRenderer, 240, 144, 160, 255);  //背景色（未来可以在命令行界面自定义，自定义图片可能也会有）
        SDL_RenderClear(ViewRenderer);
        SDL_RenderPresent(ViewRenderer);
        SDL_Delay(16);
    }
    SDL_DestroyRenderer(ViewRenderer);
    SDL_DestroyWindow(ViewWindow);
    SDL_Quit();
    return 0;
}
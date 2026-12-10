#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_video.h>

namespace window {
constexpr int width = 640;
constexpr int height = 320;
} // namespace window

int main(int argc, char **argv) {
  static SDL_Window *Window = NULL;
  static SDL_Renderer *Renderer = NULL;

  SDL_Init(SDL_INIT_VIDEO);
  SDL_CreateWindowAndRenderer("test", window::width, window::height, 0, &Window, &Renderer);

  SDL_RenderClear(Renderer);

  SDL_GetWindowSurface(Window);
  SDL_UpdateWindowSurface(Window);

  bool isOpen = true;
  SDL_Event Event;
  while (isOpen) {
    while (SDL_PollEvent(&Event)) {
      if (Event.type == SDL_EVENT_QUIT) {
        isOpen = false;
      }
    }
  }

  SDL_DestroyWindow(Window);
  SDL_Quit();
  return 0;
}

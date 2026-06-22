#include <unistd.h>

void* my_malloc(size_t size) {
    void *ptr = sbrk(size);

    if(ptr == (void*)-1)
        return NULL;

    return ptr;
}
int main()
{

}
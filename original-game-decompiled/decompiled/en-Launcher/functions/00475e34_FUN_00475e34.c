
/* ==== FUN_00475e34 @ 00475e34 ==== 
 * signature: undefined __register FUN_00475e34(int param_1)
 * body: 00475e34-00475e59
 */

void FUN_00475e34(int param_1)

{
  if (*(char *)(param_1 + 0xc) != '\0') {
    ReleaseMutex(*(HANDLE *)(param_1 + 8));
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return;
}



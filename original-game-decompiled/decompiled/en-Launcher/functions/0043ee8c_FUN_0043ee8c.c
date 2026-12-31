
/* ==== FUN_0043ee8c @ 0043ee8c ==== 
 * signature: undefined __register FUN_0043ee8c(int param_1)
 * body: 0043ee8c-0043eeaf
 */

void FUN_0043ee8c(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_0044391c(param_1);
  if ((bVar1) && (*(int *)(param_1 + 0x6c) != 0)) {
    ImageList_DragLeave(*(HWND *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return;
}



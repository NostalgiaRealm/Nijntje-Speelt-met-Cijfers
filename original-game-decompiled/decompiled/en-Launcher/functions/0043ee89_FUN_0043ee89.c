
/* ==== FUN_0043ee89 @ 0043ee89 ==== 
 * signature: undefined __register FUN_0043ee89(int param_1)
 * body: 0043ee89-0043ee8b
 */

void FUN_0043ee89(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_0044391c(param_1);
  if ((bVar1) && (*(int *)(param_1 + 0x6c) != 0)) {
    ImageList_DragLeave(*(HWND *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return;
}



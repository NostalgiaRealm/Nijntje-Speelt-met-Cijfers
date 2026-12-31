
/* ==== FUN_0043ef24 @ 0043ef24 ==== 
 * signature: bool __register FUN_0043ef24(int param_1)
 * body: 0043ef24-0043ef68
 */

bool FUN_0043ef24(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_0044391c(param_1);
  if ((bVar1) && (*(char *)(param_1 + 0x6a) != '\0')) {
    iVar2 = FUN_0043ee8c(param_1);
    ImageList_EndDrag();
    bVar1 = iVar2 != 0;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    FUN_0043edb0(param_1,-1);
    ShowCursor(-1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



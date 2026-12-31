
/* ==== FUN_0043eeb0 @ 0043eeb0 ==== 
 * signature: bool __register FUN_0043eeb0(int param_1, int param_2, int param_3)
 * body: 0043eeb0-0043eef2
 */

bool FUN_0043eeb0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  BOOL BVar3;
  int local_14;
  int local_10;
  
  bVar1 = FUN_0044391c(param_1);
  if (bVar1) {
    FUN_0043ec5c(*(HWND *)(param_1 + 0x6c),param_2,param_3,&local_14);
    BVar3 = ImageList_DragMove(local_14,local_10);
    cVar2 = '\x01' - (BVar3 == 0);
  }
  else {
    cVar2 = '\0';
  }
  return (bool)cVar2;
}



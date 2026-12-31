
/* ==== FUN_0043edc8 @ 0043edc8 ==== 
 * signature: bool __register FUN_0043edc8(int * param_1, HWND param_2, int param_3, int param_4)
 * body: 0043edc8-0043ee27
 */

bool FUN_0043edc8(int *param_1,HWND param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = FUN_0044391c((int)param_1);
  if (bVar1) {
    if (*(char *)((int)param_1 + 0x6a) == '\0') {
      FUN_0043ed68(param_1,param_1[0x1e],param_1[0x1c],param_1[0x1d]);
    }
    FUN_0043ec9c((int)param_1);
    bVar2 = FUN_0043ee28((int)param_1,param_2,param_3,param_4);
    if (bVar2) {
      ShowCursor(0);
    }
  }
  return bVar2;
}



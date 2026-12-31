
/* ==== FUN_0044a673 @ 0044a673 ==== 
 * signature: undefined __register FUN_0044a673(int * param_1, undefined4 param_2, int param_3, undefined1 param_4)
 * body: 0044a673-0044a673
 */

void FUN_0044a673(int *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  if (param_1[0xe] != 0) {
    uVar1 = FUN_00449ff8(param_1);
    if (param_3 == 0) {
      SendMessageA((HWND)param_1[0xe],0xb015,0,0);
    }
    if ((char)uVar1 != '\0') {
      DrawMenuBar((HWND)param_1[0xe]);
    }
  }
  FUN_0044a170(param_1,param_2,param_3,param_4);
  return;
}



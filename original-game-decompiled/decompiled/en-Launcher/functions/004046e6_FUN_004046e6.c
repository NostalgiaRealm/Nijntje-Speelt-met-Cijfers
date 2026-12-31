
/* ==== FUN_004046e6 @ 004046e6 ==== 
 * signature: undefined __register FUN_004046e6(int param_1, int param_2, uint param_3, int * param_4)
 * body: 004046e6-004046e7
 */

void FUN_004046e6(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + -4), iVar1 != 0)) {
    iVar2 = param_2 + -1;
    if (param_2 < 1) {
      iVar2 = 0;
    }
    else if (iVar1 <= iVar2) goto LAB_0040471a;
    if (-1 < (int)param_3) {
      if (iVar1 - iVar2 < (int)param_3) {
        param_3 = iVar1 - iVar2;
      }
      FUN_004042b8(param_4,(undefined4 *)(iVar2 + param_1),param_3);
      return;
    }
  }
LAB_0040471a:
  FUN_004041c8(param_4);
  return;
}




/* ==== FUN_0041df84 @ 0041df84 ==== 
 * signature: undefined __register FUN_0041df84(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0041df84-0041dfdc
 */

void FUN_0041df84(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_4 != param_1[0x10]) || (param_5 != param_1[0x11])) {
    iVar2 = *(int *)(param_1[0x14] + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00417a10((undefined4 *)param_1[0x14],iVar3);
        (**(code **)(*piVar1 + 0x10))();
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    param_1[0x10] = param_4;
    param_1[0x11] = param_5;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}



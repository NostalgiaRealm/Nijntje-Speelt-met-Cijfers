
/* ==== FUN_0045ee30 @ 0045ee30 ==== 
 * signature: undefined __register FUN_0045ee30(int * param_1, int param_2)
 * body: 0045ee30-0045eec7
 */

void FUN_0045ee30(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)param_1[1])(param_1,1,param_2 << 5);
  *piVar1 = 0;
  piVar1[1] = 0x1f;
  piVar1[2] = 0;
  piVar1[3] = 0x3f;
  piVar1[4] = 0;
  piVar1[5] = 0x1f;
  FUN_0045e800((int)param_1,piVar1);
  iVar2 = FUN_0045ebd0((int)param_1,(int)piVar1,1,param_2);
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_0045ecec((int)param_1,piVar1 + iVar3 * 8,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  param_1[0x21] = iVar2;
  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + 0x14) = 0x60;
  *(int *)(iVar3 + 0x18) = iVar2;
  (**(code **)(*param_1 + 4))(param_1,1);
  return;
}



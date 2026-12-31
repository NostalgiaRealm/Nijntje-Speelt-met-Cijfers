
/* ==== FUN_0044443e @ 0044443e ==== 
 * signature: undefined4 __register FUN_0044443e(undefined4 * param_1, undefined4 * param_2)
 * body: 0044443e-0044443f
 */

undefined4 FUN_0044443e(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar1 = (**(code **)*param_1)();
  iVar2 = (**(code **)*param_2)();
  if (extraout_EDX_00 == extraout_EDX && iVar2 == iVar1) {
    uVar3 = (**(code **)*param_1)();
    uVar4 = FUN_00408300((int *)param_1[1],(int *)param_2[1],uVar3);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return 0;
}




/* ==== FUN_0047d2d6 @ 0047d2d6 ==== 
 * signature: bool __register FUN_0047d2d6(int param_1, int * param_2)
 * body: 0047d2d6-0047d2d7
 */

bool FUN_0047d2d6(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_EDX;
  
  FUN_0047d1c8(param_1);
  iVar1 = (**(code **)*param_2)();
  iVar1 = FUN_004026dc(iVar1);
  *(int *)(param_1 + 4) = iVar1;
  uVar2 = (**(code **)*param_2)();
  iVar1 = (**(code **)(*param_2 + 0xc))(param_2,iVar1,uVar2);
  iVar3 = (**(code **)*param_2)();
  return extraout_EDX == iVar1 >> 0x1f && iVar3 == iVar1;
}




/* ==== FUN_00464c98 @ 00464c98 ==== 
 * signature: undefined __register FUN_00464c98(int * param_1)
 * body: 00464c98-00464cf2
 */

void FUN_00464c98(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[6];
  iVar2 = -*(int *)(iVar4 + 4);
  if (iVar2 != -0x1000) {
    iVar3 = FUN_00457f50();
    if (iVar2 + 0x1000 != iVar3) {
      *(undefined4 *)(*param_1 + 0x14) = 0x25;
      (**(code **)*param_1)();
    }
  }
  uVar1 = *(undefined4 *)(iVar4 + 0x14);
  iVar4 = FUN_00457f6c();
  if (iVar4 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x25;
    (**(code **)*param_1)(param_1,(undefined4 *)*param_1,uVar1);
  }
  return;
}



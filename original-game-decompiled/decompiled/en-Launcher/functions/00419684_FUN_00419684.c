
/* ==== FUN_00419684 @ 00419684 ==== 
 * signature: undefined4 __register FUN_00419684(int * param_1)
 * body: 00419684-004196cf
 */

undefined4 FUN_00419684(int *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,1,*param_1,0,0);
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,2,*param_1,0,0,uVar2,uVar3,uVar1,extraout_EDX);
  (**(code **)(*param_1 + 0x18))(param_1,0,*param_1,uVar2,uVar3,uVar1,extraout_EDX_00);
  return uVar2;
}



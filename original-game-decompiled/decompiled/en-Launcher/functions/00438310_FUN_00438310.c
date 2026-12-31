
/* ==== FUN_00438310 @ 00438310 ==== 
 * signature: undefined __register FUN_00438310(int * param_1, int param_2)
 * body: 00438310-0043835d
 */

void FUN_00438310(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  
  FUN_004367b0(param_1,param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  if ((*(byte *)(param_1 + 0x14) & 2) != 0) {
    FUN_00436e68(param_1,'\x01');
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  if ((*(byte *)(param_1 + 0x14) & 8) != 0) {
    FUN_00403674(param_1,uVar2,uVar1);
  }
  FUN_00438224(param_1,param_2,0,0x40);
  return;
}



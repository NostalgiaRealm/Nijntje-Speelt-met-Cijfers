
/* ==== FUN_00470df8 @ 00470df8 ==== 
 * signature: undefined __register FUN_00470df8(int param_1, int param_2)
 * body: 00470df8-00470e2d
 */

void FUN_00470df8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x1c))) {
    iVar2 = FUN_00470dec(param_1,param_2);
    FUN_0046e8e8(param_1,iVar2,extraout_ECX);
    return;
  }
  piVar1 = FUN_0040c080((int *)&DAT_0046b2ac,'\x01',(undefined4 *)"Mask index out of bounds");
  FUN_00403c04((int)piVar1);
  return;
}



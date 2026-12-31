
/* ==== FUN_00436079 @ 00436079 ==== 
 * signature: undefined __register FUN_00436079(int * param_1, int * param_2)
 * body: 00436079-0043607b
 */

void FUN_00436079(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar3;
  
  *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) | 8;
  piVar1 = (int *)param_2[0xb];
  uVar2 = FUN_00403604(piVar1,(int)FUN_00433074);
  uVar3 = extraout_ECX;
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_1 + 0x68))(param_1,piVar1);
    uVar3 = extraout_ECX_00;
  }
  FUN_0041d9d4(param_1,param_2,uVar3);
  *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) & 0xfff7;
  if (param_1[0xc] != 0) {
    FUN_00437dd8((int)param_1,0xb009,0,0);
    FUN_00437dd8((int)param_1,0xb008,0,0);
    FUN_00437dd8((int)param_1,0xb023,0,0);
    FUN_00437dd8((int)param_1,0xb035,0,0);
    FUN_00437dd8((int)param_1,0xb03d,0,0);
  }
  return;
}



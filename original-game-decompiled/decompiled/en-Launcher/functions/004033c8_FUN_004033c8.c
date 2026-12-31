
/* ==== FUN_004033c8 @ 004033c8 ==== 
 * signature: undefined __register FUN_004033c8(int param_1, byte * param_2)
 * body: 004033c8-004033d8
 */

void FUN_004033c8(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + -0x2c);
  for (iVar1 = **(byte **)(param_1 + -0x2c) + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



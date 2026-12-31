
/* ==== FUN_0045e726 @ 0045e726 ==== 
 * signature: undefined __register FUN_0045e726(int param_1, undefined4 * param_2, undefined4 param_3, int param_4)
 * body: 0045e726-0045e727
 */

void FUN_0045e726(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  short *psVar5;
  undefined4 *puStack_10;
  int iStack_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar2 = *(int *)(param_1 + 0x70);
  iStack_8 = 0;
  puStack_10 = param_2;
  if (0 < param_4) {
    do {
      pbVar3 = (byte *)*puStack_10;
      for (iVar4 = iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
        psVar5 = (short *)(*(int *)(iVar1 + ((int)(uint)*pbVar3 >> 3) * 4) +
                           ((int)(uint)pbVar3[1] >> 2) * 0x40 + ((int)(uint)pbVar3[2] >> 3) * 2);
        *psVar5 = *psVar5 + 1;
        if (*psVar5 == 0) {
          *psVar5 = *psVar5 + -1;
        }
        pbVar3 = pbVar3 + 3;
      }
      iStack_8 = iStack_8 + 1;
      puStack_10 = puStack_10 + 1;
    } while (iStack_8 < param_4);
  }
  return;
}



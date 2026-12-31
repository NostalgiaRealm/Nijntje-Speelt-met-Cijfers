
/* ==== FUN_0040afa5 @ 0040afa5 ==== 
 * signature: undefined __register FUN_0040afa5(int param_1, int * param_2, undefined * param_3)
 * body: 0040afa5-0040afa7
 */

void FUN_0040afa5(int param_1,int *param_2,undefined *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *puStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_1;
  if (param_3 != (undefined *)0x0) {
    FUN_0040aef0(param_1,param_2);
    ppuVar3 = &puStack_c;
    uVar1 = FUN_00404488((int)param_3);
    FUN_004046e8(iStack_8,*param_2,uVar1,(int *)ppuVar3);
    iVar2 = FUN_00408438(param_3,puStack_c);
    if (iVar2 == 0) {
      iVar2 = FUN_00404488((int)param_3);
      *param_2 = *param_2 + iVar2;
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b028;
  pcStack_20 = (code *)0x40b020;
  FUN_004041c8((int *)&puStack_c);
  return;
}



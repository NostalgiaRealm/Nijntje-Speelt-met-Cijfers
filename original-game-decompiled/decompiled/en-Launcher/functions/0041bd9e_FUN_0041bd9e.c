
/* ==== FUN_0041bd9e @ 0041bd9e ==== 
 * signature: undefined __register FUN_0041bd9e(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0041bd9e-0041bd9f
 */

void FUN_0041bd9e(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  piStack_8 = (int *)0x0;
  puStack_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  cVar1 = FUN_0041ad50(*(int *)(param_4 + -4),param_2,param_3);
  if (cVar1 == '\r') {
    FUN_0041c7b0(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    FUN_00405c18((int *)&piStack_8);
    FUN_00414d9c(*(int **)(param_4 + -8),*(int *)(param_4 + -0xc),piStack_8);
  }
  else {
    iVar5 = *(int *)(*(int *)(param_4 + -4) + 0x18);
    iVar4 = *(int *)(param_4 + -0xc);
    puVar3 = (undefined4 *)0x0;
    FUN_0041b7c0(*(int *)(param_4 + -4),(int *)&puStack_c,extraout_ECX);
    piVar2 = FUN_0041a2e0((int *)&PTR_FUN_0041a2cc,'\x01',*(int *)(param_4 + -8),puStack_c,puVar3,
                          iVar4,iVar5);
    FUN_004178b4(*(int **)(*(int *)(param_4 + -4) + 0x30),(int)piVar2);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041be59;
  pcStack_14 = (code *)0x41be49;
  FUN_004041c8((int *)&puStack_c);
  pcStack_14 = (code *)0x41be51;
  FUN_00405c18((int *)&piStack_8);
  return;
}



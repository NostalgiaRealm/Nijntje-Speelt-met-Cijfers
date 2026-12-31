
/* ==== FUN_004131a4 @ 004131a4 ==== 
 * signature: undefined __register FUN_004131a4(ushort * param_1, BSTR param_2)
 * body: 004131a4-0041323e;00413246-0041325b
 */

void FUN_004131a4(ushort *param_1,BSTR param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  BSTR pOVar3;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_24;
  VARIANTARG local_20;
  int *local_10;
  char local_9;
  BSTR local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_24 = 0;
  if (param_2 != (BSTR)0x0) {
    param_2[0] = L'\0';
    param_2[1] = L'\0';
  }
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_8 = param_2;
  iVar2 = FUN_0041428c((uint)*param_1,&local_10);
  local_9 = (char)iVar2;
  if (local_9 != '\0') {
    pcStack_3c = (code *)0x4131eb;
    VariantInit(&local_20);
    pcStack_3c = thunk_FUN_00403bcc;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    (**(code **)(*local_10 + 0x1c))(local_10,&local_20,param_1);
    pOVar3 = local_8;
    FUN_004049e4((BSTR)&local_24,(OLECHAR *)local_20.n1._8_4_);
    FUN_00404ad0(local_24,1,0x7fffffff,pOVar3);
    pcVar1 = pcStack_3c;
    *in_FS_OFFSET = 8;
    pcStack_3c = (code *)0x413246;
    uStack_40 = 0x41323e;
    FUN_0040f854(&local_20,8,(int *)pcVar1);
    return;
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00413263;
  pcStack_30 = (code *)0x41325b;
  FUN_004048d4(&local_24);
  return;
}



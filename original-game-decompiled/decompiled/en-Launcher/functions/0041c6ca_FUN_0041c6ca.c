
/* ==== FUN_0041c6ca @ 0041c6ca ==== 
 * signature: undefined __register FUN_0041c6ca(int param_1, BSTR * param_2, uint param_3)
 * body: 0041c6ca-0041c6cb
 */

void FUN_0041c6ca(int param_1,BSTR *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  LPCSTR pCStack_10;
  undefined4 *puStack_c;
  UINT UStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  UStack_8 = 0;
  puStack_c = (undefined4 *)0x0;
  pCStack_10 = (LPCSTR)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  cVar1 = FUN_0041ad50(param_1,param_2,param_3);
  if ((cVar1 == '\x06') || (cVar1 == '\f')) {
    FUN_0041c610(param_1,(int *)&pCStack_10);
    FUN_00404a20((BSTR)param_2,pCStack_10);
  }
  else {
    UStack_8 = 0;
    uVar2 = FUN_0041c7b0(param_1,extraout_EDX,extraout_ECX);
    if ((char)uVar2 == '\x12') {
      FUN_0041ad74(param_1,&UStack_8,4);
      FUN_00404b1c((int *)param_2,UStack_8);
      FUN_0041ad74(param_1,(undefined4 *)*param_2,UStack_8 * 2);
    }
    else if ((char)uVar2 == '\x14') {
      FUN_0041ad74(param_1,&UStack_8,4);
      FUN_00404814((int *)&puStack_c,UStack_8);
      FUN_0041ad74(param_1,puStack_c,UStack_8);
      FUN_00405fe8((undefined *)puStack_c,param_2);
    }
    else {
      FUN_0041a84c();
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0041c7aa;
  pcStack_20 = (code *)0x41c79a;
  FUN_004041c8((int *)&pCStack_10);
  pcStack_20 = (code *)0x41c7a2;
  FUN_004041c8((int *)&puStack_c);
  return;
}



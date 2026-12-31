
/* ==== FUN_0041c610 @ 0041c610 ==== 
 * signature: undefined __register FUN_0041c610(int param_1, int * param_2)
 * body: 0041c610-0041c6bc
 */

void FUN_0041c610(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  BSTR local_c;
  uint local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (LPCWSTR)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  cVar1 = FUN_0041ad50(param_1,param_2,0);
  if ((cVar1 == '\x12') || (cVar1 == '\x14')) {
    FUN_0041c6cc(param_1,&local_c,extraout_ECX);
    FUN_00404450(param_2,local_c);
  }
  else {
    local_8 = 0;
    uVar2 = FUN_0041c7b0(param_1,extraout_EDX,extraout_ECX);
    if ((char)uVar2 == '\x06') {
      FUN_0041ad74(param_1,&local_8,1);
    }
    else if ((char)uVar2 == '\f') {
      FUN_0041ad74(param_1,&local_8,4);
    }
    else {
      FUN_0041a84c();
    }
    FUN_00404814(param_2,local_8);
    FUN_0041ad74(param_1,(undefined4 *)*param_2,local_8);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041c6c4;
  pcStack_1c = (code *)0x41c6bc;
  FUN_004048d4(&local_c);
  return;
}



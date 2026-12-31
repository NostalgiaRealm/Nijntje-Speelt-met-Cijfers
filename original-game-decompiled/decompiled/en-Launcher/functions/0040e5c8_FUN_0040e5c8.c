
/* ==== FUN_0040e5c8 @ 0040e5c8 ==== 
 * signature: undefined __register FUN_0040e5c8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, BSTR param_8)
 * body: 0040e5c8-0040e627
 */

void FUN_0040e5c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,BSTR param_8)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  LPCSTR local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (LPCSTR)0x0;
  if (param_8 != (BSTR)0x0) {
    param_2 = 0;
    param_8[0] = L'\0';
    param_8[1] = L'\0';
  }
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (param_6 == 0x400) {
    FUN_0040aedc((int *)&local_8,param_2,param_3);
    FUN_00404a20(param_8,local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040e62f;
  pcStack_14 = (code *)0x40e627;
  FUN_004041c8((int *)&local_8);
  return;
}



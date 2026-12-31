
/* ==== FUN_00414a08 @ 00414a08 ==== 
 * signature: undefined __register FUN_00414a08(int * param_1, undefined4 * param_2, LPCWSTR param_3)
 * body: 00414a08-00414acd
 */

void FUN_00414a08(int *param_1,undefined4 *param_2,LPCWSTR param_3)

{
  char cVar1;
  code *pcVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  LPCSTR local_10;
  code *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (LPCSTR)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  cVar1 = **(char **)*param_2;
  if ((cVar1 == '\x05') || (cVar1 == '\n')) {
    FUN_00404450((int *)&local_10,param_3);
    FUN_004149dc(param_1,param_2,local_10);
  }
  else if (cVar1 == '\v') {
    pcVar2 = (code *)param_2[2];
    if (((uint)pcVar2 & 0xff000000) == 0xff000000) {
      pcStack_20 = (code *)&stack0xfffffffc;
      FUN_00404910((BSTR *)(((uint)pcVar2 & 0xffffff) + (int)param_1),param_3);
    }
    else {
      local_c = pcVar2;
      if (((uint)pcVar2 & 0xff000000) == 0xfe000000) {
        local_c = *(code **)(*param_1 + (int)(short)pcVar2);
      }
      local_8 = param_1;
      if (param_2[4] == -0x80000000) {
        pcStack_20 = (code *)&stack0xfffffffc;
        (*local_c)(param_1,param_3);
      }
      else {
        pcStack_20 = (code *)&stack0xfffffffc;
        (*local_c)(param_1,param_2[4],param_3);
      }
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00414ad5;
  pcStack_24 = (code *)0x414acd;
  FUN_004041c8((int *)&local_10);
  return;
}



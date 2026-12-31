
/* ==== FUN_00474fe4 @ 00474fe4 ==== 
 * signature: undefined __register FUN_00474fe4(LPCSTR param_1, int * param_2)
 * body: 00474fe4-00475037
 */

void FUN_00474fe4(LPCSTR param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  LPCSTR local_8;
  
  pcStack_10 = (code *)0x474ff6;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  piVar2 = FUN_004041c8(param_2);
  cVar1 = FUN_00474e4c(local_8,piVar2,'\0');
  if (cVar1 == '\0') {
    FUN_004041c8(param_2);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0047503f;
  pcStack_14 = (code *)0x475037;
  FUN_004041c8((int *)&local_8);
  return;
}



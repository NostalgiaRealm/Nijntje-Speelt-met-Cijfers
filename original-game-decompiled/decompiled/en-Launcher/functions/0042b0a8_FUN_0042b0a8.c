
/* ==== FUN_0042b0a8 @ 0042b0a8 ==== 
 * signature: undefined __register FUN_0042b0a8(int param_1, char * param_2, short * param_3, char param_4)
 * body: 0042b0a8-0042b0ff
 */

void FUN_0042b0a8(int param_1,char *param_2,short *param_3,char param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_4 == '\x04') && (*param_3 == 0x43)) {
    FUN_0040ca00((char *)0x4,param_2,param_3);
    FUN_0042b250(param_1,(int *)&local_8);
    FUN_0042b114(param_1,local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042b107;
  pcStack_18 = (code *)0x42b0ff;
  FUN_004041c8((int *)&local_8);
  return;
}



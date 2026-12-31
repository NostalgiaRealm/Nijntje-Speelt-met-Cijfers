
/* ==== FUN_004393fd @ 004393fd ==== 
 * signature: undefined __register FUN_004393fd(int * param_1, int * param_2)
 * body: 004393fd-004393ff
 */

void FUN_004393fd(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x439412;
  FUN_00439ca4((int)param_1);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0043607c(param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00439447;
  pcStack_14 = (code *)0x43943f;
  FUN_00439cac((int)param_1);
  return;
}



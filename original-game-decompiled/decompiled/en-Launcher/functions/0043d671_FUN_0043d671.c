
/* ==== FUN_0043d671 @ 0043d671 ==== 
 * signature: undefined __register FUN_0043d671(int * param_1, byte param_2, undefined4 param_3)
 * body: 0043d671-0043d6d7
 */

void FUN_0043d671(int *param_1,byte param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 != *(byte *)((int)param_1 + 0x1a7)) &&
     (*(byte *)((int)param_1 + 0x1a7) = param_2,
     ((*(byte *)(param_1 + 7) & 0x10) == 0 & param_2) != 0)) {
    FUN_00403674(param_1,&local_8,param_3);
    FUN_00405c30(param_1 + 0x5f,local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043d6df;
  pcStack_18 = (code *)0x43d6d7;
  FUN_00405c18((int *)&local_8);
  return;
}



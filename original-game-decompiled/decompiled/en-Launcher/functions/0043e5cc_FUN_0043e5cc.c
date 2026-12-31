
/* ==== FUN_0043e5cc @ 0043e5cc ==== 
 * signature: undefined __register FUN_0043e5cc(int * param_1, int param_2)
 * body: 0043e5cc-0043e643;0043e66e-0043e671
 */

void FUN_0043e5cc(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (*(int *)(param_2 + 4) != 0) {
    puStack_10 = (undefined1 *)0x43e5ee;
    FUN_004215b0(param_1[0x58]);
    pcStack_14 = thunk_FUN_00403bcc;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    pcStack_1c = (code *)0x43e60d;
    puStack_10 = &stack0xfffffffc;
    FUN_004219a4((int *)param_1[0x58],*(int *)(param_2 + 4));
    pcStack_20 = thunk_FUN_00403bcc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0x8c))();
    *in_FS_OFFSET = uStack_24;
    pcStack_1c = FUN_0043e64b;
    pcStack_20 = (code *)0x43e643;
    FUN_004219a4((int *)param_1[0x58],0);
    return;
  }
  return;
}



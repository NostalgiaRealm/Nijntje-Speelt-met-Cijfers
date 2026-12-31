
/* ==== FUN_004183c8 @ 004183c8 ==== 
 * signature: undefined __register FUN_004183c8(int * param_1, int * param_2)
 * body: 004183c8-00418447;0041844f-0041845d
 */

void FUN_004183c8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x4183e0;
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_00415958);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x4183ec;
    FUN_00418460(param_1);
    pcStack_18 = thunk_FUN_00403bcc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x44))();
    *(char *)(param_1 + 1) = (char)param_2[1];
    *(undefined1 *)((int)param_1 + 7) = *(undefined1 *)((int)param_2 + 7);
    *(undefined1 *)((int)param_1 + 6) = *(undefined1 *)((int)param_2 + 6);
    *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)((int)param_2 + 5);
    (**(code **)(*param_1 + 0x40))(param_1,param_2);
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x418459;
    pcStack_18 = (code *)0x418447;
    FUN_0041851c(param_1);
    return;
  }
  puStack_14 = (undefined1 *)0x418459;
  FUN_00417fb4(param_1,param_2);
  return;
}



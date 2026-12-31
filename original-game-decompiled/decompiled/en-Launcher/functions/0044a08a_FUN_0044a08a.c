
/* ==== FUN_0044a08a @ 0044a08a ==== 
 * signature: undefined __register FUN_0044a08a(int * param_1)
 * body: 0044a08a-0044a08b
 */

void FUN_0044a08a(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined1 uStack_a;
  char cStack_9;
  int *piStack_8;
  
  puStack_10 = &stack0xfffffffc;
  if (PTR_DAT_00483bf4[0xd] != '\0') {
    cStack_9 = (char)param_1[0xc];
    uStack_a = *(undefined1 *)((int)param_1 + 0x41);
    pcStack_14 = thunk_FUN_00403bcc;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    piStack_8 = param_1;
    if (cStack_9 == '\0') {
      puStack_10 = &stack0xfffffffc;
      FUN_0044a59c(param_1,'\x01');
    }
    else {
      FUN_0044a59c(param_1,'\0');
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x44a103;
    pcStack_14 = (code *)0x44a0f2;
    FUN_0044a59c(piStack_8,cStack_9);
    *(undefined1 *)((int)piStack_8 + 0x41) = uStack_a;
    return;
  }
  return;
}



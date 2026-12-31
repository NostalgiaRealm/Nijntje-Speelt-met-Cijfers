
/* ==== FUN_00430660 @ 00430660 ==== 
 * signature: undefined __register FUN_00430660(int * param_1, undefined4 param_2)
 * body: 00430660-004306b5;004306bd-004306c0
 */

void FUN_00430660(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x430672;
  cVar2 = (**(code **)(*param_1 + 0x24))();
  if (cVar2 != '\0') {
    piVar1 = (int *)param_1[10];
    *(undefined1 *)(piVar1 + 0x82) = 1;
    pcStack_14 = thunk_FUN_00403bcc;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*piVar1 + 0xcc))(piVar1,param_2);
    *in_FS_OFFSET = uStack_18;
    *(undefined1 *)(param_1[10] + 0x208) = 0;
    return;
  }
  return;
}



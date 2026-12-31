
/* ==== FUN_00457a8c @ 00457a8c ==== 
 * signature: undefined __register FUN_00457a8c(int param_1)
 * body: 00457a8c-00457acd
 */

void FUN_00457a8c(int param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    iVar1 = FUN_004579a4(param_1);
    *(int *)(param_1 + 8) = iVar1;
    *(undefined4 *)(param_1 + 0xc) = extraout_EDX;
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined1 *)(param_1 + 5) = 0;
  }
  return;
}



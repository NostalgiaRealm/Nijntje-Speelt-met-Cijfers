
/* ==== FUN_0044e080 @ 0044e080 ==== 
 * signature: undefined __register FUN_0044e080(int param_1)
 * body: 0044e080-0044e196
 */

void FUN_0044e080(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    iVar1 = FUN_0044d994(param_1);
    iVar1 = *(int *)(param_1 + 0x10) - iVar1;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  FUN_0044d994(param_1);
  FUN_0044df78();
  *(undefined1 *)(param_1 + 0x44) = 0;
  FUN_0043d40c(*(int **)(param_1 + 4));
  (**(code **)PTR_DAT_00483a5c)();
  FUN_0044ddfc(param_1,*(int *)(param_1 + 0xc));
  iVar1 = FUN_0044d994(param_1);
  uVar2 = (iVar1 * 9) / 10;
  *(short *)(param_1 + 10) = (short)uVar2;
  if (*(char *)(param_1 + 0x1f) != '\0') {
    *(short *)(param_1 + 8) = (short)((ulonglong)(uVar2 & 0xffff) / 10);
  }
  return;
}



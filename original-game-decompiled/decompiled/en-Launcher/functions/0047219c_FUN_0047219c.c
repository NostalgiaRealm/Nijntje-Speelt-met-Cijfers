
/* ==== FUN_0047219c @ 0047219c ==== 
 * signature: undefined __register FUN_0047219c(int param_1, char param_2)
 * body: 0047219c-004721fe
 */

void FUN_0047219c(int param_1,char param_2)

{
  int iVar1;
  
  if (param_2 != *(char *)(param_1 + 0x51)) {
    *(char *)(param_1 + 0x51) = param_2;
    if (param_2 == '\0') {
      iVar1 = FUN_00417a6c(*(int *)(*(int *)(param_1 + 100) + 0x234),param_1);
      if (-1 < iVar1) {
        FUN_00417900(*(int **)(*(int *)(param_1 + 100) + 0x234),iVar1);
      }
    }
    else {
      iVar1 = FUN_00417a6c(*(int *)(*(int *)(param_1 + 100) + 0x234),param_1);
      if (iVar1 == -1) {
        FUN_004178b4(*(int **)(*(int *)(param_1 + 100) + 0x234),param_1);
      }
    }
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}



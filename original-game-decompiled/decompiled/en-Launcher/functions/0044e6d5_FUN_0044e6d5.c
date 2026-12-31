
/* ==== FUN_0044e6d5 @ 0044e6d5 ==== 
 * signature: undefined __register FUN_0044e6d5(int param_1, int param_2, int param_3)
 * body: 0044e6d5-0044e6d7
 */

void FUN_0044e6d5(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != param_2) {
    if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x208) + 0x1e) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x20c) + 0x1e) = 1;
    }
    FUN_0044ddfc(*(int *)(param_1 + 0x208),0);
    FUN_0044ddfc(*(int *)(param_1 + 0x20c),0);
    if (*(char *)(param_1 + 0x210) == '\0') {
      iVar1 = *(int *)(param_1 + 0x208);
      if (*(char *)(iVar1 + 0x1e) != '\0') {
        iVar2 = MulDiv(*(int *)(iVar1 + 0x10),param_2,param_3);
        FUN_0044df4c(iVar1,iVar2);
      }
      iVar1 = *(int *)(param_1 + 0x20c);
      if (*(char *)(iVar1 + 0x1e) != '\0') {
        iVar2 = MulDiv(*(int *)(iVar1 + 0x10),param_2,param_3);
        FUN_0044df4c(iVar1,iVar2);
      }
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x208) + 0x1e) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x20c) + 0x1e) = 0;
  return;
}



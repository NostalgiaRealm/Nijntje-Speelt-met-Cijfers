
/* ==== FUN_00451694 @ 00451694 ==== 
 * signature: undefined __register FUN_00451694(int param_1, char param_2)
 * body: 00451694-00451739
 */

void FUN_00451694(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((((*(byte *)(param_1 + 0x2f4) & 8) == 0) && (*(int *)(DAT_00484be0 + 0x44) != 0)) &&
       (*(int *)(*(int *)(DAT_00484be0 + 0x44) + 0x248) != 0)) &&
      (param_1 != *(int *)(DAT_00484be0 + 0x44))) &&
     ((iVar2 = DAT_00484be0, *(char *)(param_1 + 0x22f) == '\x01' ||
      (iVar2 = *(int *)(DAT_00484be0 + 0x44), *(char *)(iVar2 + 0x22f) != '\x02')))) {
    iVar3 = 0;
    if ((((*(byte *)(param_1 + 0x1c) & 0x10) == 0) && (*(int *)(param_1 + 0x248) != 0)) &&
       ((iVar2 = *(int *)(param_1 + 0x248), *(char *)(iVar2 + 0x5c) != '\0' ||
        (*(char *)(param_1 + 0x22f) == '\x01')))) {
      iVar3 = *(int *)(param_1 + 0x248);
    }
    iVar1 = *(int *)(*(int *)(DAT_00484be0 + 0x44) + 0x248);
    if (param_2 == '\0') {
      FUN_0044a6e8(iVar1,iVar3);
    }
    else {
      FUN_0044a6cc(iVar1,iVar3,iVar2);
    }
  }
  return;
}



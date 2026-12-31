
/* ==== FUN_0041da7c @ 0041da7c ==== 
 * signature: int __register FUN_0041da7c(int param_1, char * param_2)
 * body: 0041da7c-0041dac8
 */

int FUN_0041da7c(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (((param_2 != (char *)0x0) && (*(int *)(param_1 + 0x10) != 0)) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 0x10),iVar4);
      uVar2 = FUN_00408374(*(char **)(iVar1 + 8),param_2);
      if ((char)uVar2 != '\0') {
        return iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}



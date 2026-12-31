
/* ==== FUN_00416bcc @ 00416bcc ==== 
 * signature: int __register FUN_00416bcc(int param_1, int param_2)
 * body: 00416bcc-00416c0f
 */

int FUN_00416bcc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 4),iVar4);
      iVar3 = FUN_0041675c(&DAT_0041668c,iVar1,iVar3,param_2);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar3;
}



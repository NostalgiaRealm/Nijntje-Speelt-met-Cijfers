
/* ==== FUN_0041701c @ 0041701c ==== 
 * signature: int __register FUN_0041701c(int param_1, int param_2)
 * body: 0041701c-00417092
 */

int FUN_0041701c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x417039;
  FUN_00416dac(DAT_00484860);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    pcStack_1c = (code *)&stack0xfffffffc;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 4),iVar3);
      iVar1 = FUN_00416888(iVar1,param_2);
      if (iVar1 != 0) {
        FUN_00403cb0();
        iVar2 = FUN_0041709a();
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0041709a;
  pcStack_20 = (code *)0x417092;
  iVar2 = FUN_00416e64(DAT_00484860);
  return iVar2;
}



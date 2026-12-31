
/* ==== FUN_0043e3e5 @ 0043e3e5 ==== 
 * signature: undefined __register FUN_0043e3e5(int * param_1, int param_2)
 * body: 0043e3e5-0043e452
 */

void FUN_0043e3e5(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int local_1c [2];
  int local_14 [2];
  
  if (*(int *)(param_2 + 0xc) == 0) {
    cVar3 = '\0';
    FUN_00406fe8(*(undefined4 *)(param_2 + 8),local_14);
    FUN_00436784(param_1,local_14,local_1c);
    iVar1 = FUN_0043acf8((int)param_1,local_1c,0,cVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_00437dd8(iVar1,0x7b,0,*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
    if (*(int *)(param_2 + 0xc) == 0) {
      FUN_00438f9c(param_1,param_2);
    }
  }
  return;
}



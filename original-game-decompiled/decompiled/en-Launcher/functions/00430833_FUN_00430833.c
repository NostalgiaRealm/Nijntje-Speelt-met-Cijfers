
/* ==== FUN_00430833 @ 00430833 ==== 
 * signature: undefined __register FUN_00430833(int * param_1, int param_2)
 * body: 00430833-0043085d
 */

void FUN_00430833(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0042e6a0();
  uVar2 = FUN_0042e780(iVar1);
  if ((char)uVar2 != '\0') {
    *(undefined4 *)(param_2 + 0xc) = 1;
    return;
  }
  FUN_0043b860(param_1,param_2);
  return;
}



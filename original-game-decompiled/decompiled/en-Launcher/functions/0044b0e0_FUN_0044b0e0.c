
/* ==== FUN_0044b0e0 @ 0044b0e0 ==== 
 * signature: undefined __register FUN_0044b0e0(int param_1, int * param_2)
 * body: 0044b0e0-0044b142
 */

void FUN_0044b0e0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  FUN_004041c8(param_2);
  iVar3 = 1;
  iVar1 = FUN_00404488(param_1);
  if (0 < iVar1) {
    do {
      uVar2 = (uint)*(byte *)(param_1 + -1 + iVar3);
      if (((byte)PTR_DAT_00483bdc[(int)uVar2 >> 3] >> (uVar2 & 7) & 1) == 0) {
        if (((*(char *)(param_1 + -1 + iVar3) == '&') && (0 < iVar1 - iVar3)) &&
           (iVar3 = iVar3 + 1, *(char *)(param_1 + -1 + iVar3) != '&')) {
          FUN_004043b0(param_2,(uint)*(byte *)(param_1 + -1 + iVar3));
        }
      }
      else {
        iVar3 = iVar3 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  return;
}



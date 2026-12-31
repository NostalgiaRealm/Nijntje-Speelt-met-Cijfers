
/* ==== FUN_0041aca4 @ 0041aca4 ==== 
 * signature: int __register FUN_0041aca4(int param_1, undefined4 * param_2, int param_3)
 * body: 0041aca4-0041ad37
 */

int FUN_0041aca4(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined **ppuVar3;
  short *psVar4;
  int iVar5;
  int local_14;
  
  ppuVar3 = (undefined **)FUN_004033c0(param_2);
  do {
    if (ppuVar3 == &PTR_FUN_0041577c) {
      if (*(int *)(param_1 + 0x74) == 0) {
        iVar5 = FUN_0041711c(param_3);
      }
      else {
        iVar5 = FUN_0041701c(*(int *)(param_1 + 0x74),param_3);
      }
      return iVar5;
    }
    psVar4 = (short *)FUN_004170a4((int)ppuVar3);
    if ((psVar4 != (short *)0x0) && (iVar5 = (int)*psVar4, -1 < iVar5 + -1)) {
      local_14 = 0;
      do {
        iVar1 = **(int **)(psVar4 + local_14 * 2 + 1);
        cVar2 = FUN_004033dc(iVar1,param_3);
        if (cVar2 != '\0') {
          return iVar1;
        }
        local_14 = local_14 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    ppuVar3 = (undefined **)FUN_00403404((int)ppuVar3);
  } while( true );
}



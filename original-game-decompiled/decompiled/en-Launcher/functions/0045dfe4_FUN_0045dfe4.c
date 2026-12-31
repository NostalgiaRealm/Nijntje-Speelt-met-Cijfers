
/* ==== FUN_0045dfe4 @ 0045dfe4 ==== 
 * signature: undefined __register FUN_0045dfe4(int param_1)
 * body: 0045dfe4-0045e04b
 */

void FUN_0045dfe4(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar1 = *(int *)(param_1 + 0x1cc);
  iVar5 = 0;
  piVar6 = (int *)(iVar1 + 0x20);
  do {
    if (*(int *)(param_1 + 0x78) <= iVar5) {
      return;
    }
    piVar3 = (int *)0x0;
    iVar4 = 0;
    piVar2 = (int *)(iVar1 + 0x20);
    if (0 < iVar5) {
      do {
        if (*piVar6 == *piVar2) {
          piVar3 = (int *)piVar2[5];
          break;
        }
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar4 < iVar5);
    }
    if (piVar3 == (int *)0x0) {
      piVar3 = FUN_0045df44(param_1,*piVar6);
    }
    piVar6[5] = (int)piVar3;
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 1;
  } while( true );
}



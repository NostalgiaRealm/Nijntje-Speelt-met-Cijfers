
/* ==== FUN_00414ce8 @ 00414ce8 ==== 
 * signature: undefined __register FUN_00414ce8(int * param_1, int param_2, VARIANTARG * param_3)
 * body: 00414ce8-00414d24
 */

void FUN_00414ce8(int *param_1,int param_2,VARIANTARG *param_3)

{
  code *pcVar1;
  VARIANTARG *pVVar2;
  
  pVVar2 = *(VARIANTARG **)(param_2 + 0x10);
  if (*(VARIANTARG **)(param_2 + 0x10) == (VARIANTARG *)0x80000000) {
    pVVar2 = param_3;
  }
  pcVar1 = *(code **)(param_2 + 8);
  if (*(byte *)(param_2 + 0xb) != 0xff) {
    if (0xfd < *(byte *)(param_2 + 0xb)) {
      (**(code **)((int)(short)pcVar1 + *param_1))();
      return;
    }
    (*pcVar1)(param_1,pVVar2);
    return;
  }
  FUN_00414cd4((VARIANTARG *)((int)param_1 + ((uint)pcVar1 & 0xffffff)),param_3,(int *)param_3);
  return;
}



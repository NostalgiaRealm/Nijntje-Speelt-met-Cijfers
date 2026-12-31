
/* ==== FUN_0041adbd @ 0041adbd ==== 
 * signature: undefined __register FUN_0041adbd(int param_1)
 * body: 0041adbd-0041adbf
 */

void FUN_0041adbd(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    piVar2 = FUN_0040c13c((int *)&DAT_004152dc,'\x01',(undefined4 *)PTR_PTR_00483b48);
    FUN_00403c04((int)piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



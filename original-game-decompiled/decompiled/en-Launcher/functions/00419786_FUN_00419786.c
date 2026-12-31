
/* ==== FUN_00419786 @ 00419786 ==== 
 * signature: undefined __register FUN_00419786(int * param_1, int param_2, undefined2 param_3)
 * body: 00419786-00419787
 */

void FUN_00419786(int *param_1,int param_2,undefined2 param_3)

{
  undefined **ppuStack_24;
  undefined2 uStack_1e;
  undefined *puStack_1c;
  undefined ***pppuStack_18;
  undefined *puStack_14;
  int *piStack_10;
  int *piStack_8;
  
  puStack_14 = *(undefined **)(*param_1 + 0x18);
  uStack_1e = param_3;
  piStack_10 = param_1;
  piStack_8 = param_1;
  for (ppuStack_24 = (undefined **)FUN_004033c0(param_1);
      (ppuStack_24 != (undefined **)0x0 && (ppuStack_24 != &PTR_FUN_00415ba0));
      ppuStack_24 = (undefined **)FUN_00403404((int)ppuStack_24)) {
  }
  if (ppuStack_24 == (undefined **)0x0) {
    FUN_0041973c();
  }
  puStack_1c = ppuStack_24[6];
  pppuStack_18 = &ppuStack_24;
  if (puStack_14 == puStack_1c) {
    FUN_0041973c();
  }
  (**(code **)(*piStack_8 + 0x18))
            (piStack_8,CONCAT31((int3)(param_2 >> 0x1f),(undefined1)uStack_1e),*piStack_8,param_2,
             param_2 >> 0x1f);
  return;
}



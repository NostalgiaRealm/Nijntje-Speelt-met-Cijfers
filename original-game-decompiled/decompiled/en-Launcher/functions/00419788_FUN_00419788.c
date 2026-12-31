
/* ==== FUN_00419788 @ 00419788 ==== 
 * signature: undefined __register FUN_00419788(int * param_1, int param_2, undefined2 param_3)
 * body: 00419788-00419809
 */

void FUN_00419788(int *param_1,int param_2,undefined2 param_3)

{
  undefined **local_24;
  undefined2 local_1e;
  undefined *local_1c;
  undefined ***local_18;
  undefined *local_14;
  int *local_10;
  int *local_8;
  
  local_14 = *(undefined **)(*param_1 + 0x18);
  local_1e = param_3;
  local_10 = param_1;
  local_8 = param_1;
  for (local_24 = (undefined **)FUN_004033c0(param_1);
      (local_24 != (undefined **)0x0 && (local_24 != &PTR_FUN_00415ba0));
      local_24 = (undefined **)FUN_00403404((int)local_24)) {
  }
  if (local_24 == (undefined **)0x0) {
    FUN_0041973c();
  }
  local_1c = local_24[6];
  local_18 = &local_24;
  if (local_14 == local_1c) {
    FUN_0041973c();
  }
  (**(code **)(*local_8 + 0x18))
            (local_8,CONCAT31((int3)(param_2 >> 0x1f),(undefined1)local_1e),*local_8,param_2,
             param_2 >> 0x1f);
  return;
}



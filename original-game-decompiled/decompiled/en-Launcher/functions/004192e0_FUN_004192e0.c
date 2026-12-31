
/* ==== FUN_004192e0 @ 004192e0 ==== 
 * signature: undefined4 __register FUN_004192e0(int param_1, int param_2)
 * body: 004192e0-00419307
 */

undefined4 FUN_004192e0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x14) <= param_2)) {
    FUN_00418614(param_1,(undefined4 *)PTR_PTR_00483af0,param_2);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + 4 + param_2 * 8);
}




/* ==== FUN_00462ca5 @ 00462ca5 ==== 
 * signature: undefined4 __register FUN_00462ca5(int * param_1)
 * body: 00462ca5-00462ca7
 */

undefined4 FUN_00462ca5(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(*param_1 + 0x14) = 0x66;
  (**(code **)(*param_1 + 4))(param_1,1);
  if (*(int *)(param_1[0x6e] + 0xc) != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3d;
    (**(code **)*param_1)();
  }
  iVar2 = 0;
  piVar1 = param_1 + 0x39;
  do {
    *(undefined1 *)piVar1 = 0;
    *(undefined1 *)(piVar1 + 4) = 1;
    *(undefined1 *)(piVar1 + 8) = 5;
    iVar2 = iVar2 + 1;
    piVar1 = (int *)((int)piVar1 + 1);
  } while (iVar2 < 0x10);
  param_1[0x45] = 0;
  param_1[10] = 0;
  param_1[0x4b] = 0;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x47) = 1;
  *(undefined1 *)((int)param_1 + 0x11d) = 1;
  *(undefined1 *)((int)param_1 + 0x11e) = 0;
  *(undefined2 *)(param_1 + 0x48) = 1;
  *(undefined2 *)((int)param_1 + 0x122) = 1;
  param_1[0x49] = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1[0x6e] + 0xc) = 1;
  return 1;
}



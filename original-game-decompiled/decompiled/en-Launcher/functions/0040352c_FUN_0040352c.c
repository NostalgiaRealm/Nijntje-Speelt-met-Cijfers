
/* ==== FUN_0040352c @ 0040352c ==== 
 * signature: undefined __register FUN_0040352c(int * param_1, int * param_2, int * param_3)
 * body: 0040352c-004035af
 */

void FUN_0040352c(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int *local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (int *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  *param_3 = 0;
  local_8 = param_2;
  piVar1 = FUN_004035c0(*param_1,param_2);
  if (piVar1 != (int *)0x0) {
    if (piVar1[5] == 0) {
      FUN_004034fc(param_1,(undefined *)piVar1[6],(int *)&local_c);
      FUN_00405c30(param_3,local_c);
    }
    else {
      *param_3 = (int)param_1 + piVar1[5];
      if (*param_3 != 0) {
        (**(code **)(*(int *)*param_3 + 4))();
      }
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004035b7;
  pcStack_20 = (code *)0x4035af;
  FUN_00405c18((int *)&local_c);
  return;
}



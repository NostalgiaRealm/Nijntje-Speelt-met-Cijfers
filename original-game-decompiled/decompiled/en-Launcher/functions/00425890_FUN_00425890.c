
/* ==== FUN_00425890 @ 00425890 ==== 
 * signature: undefined __register FUN_00425890(int * param_1, int * param_2)
 * body: 00425890-00425947
 */

void FUN_00425890(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffff84;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined4 local_5c [21];
  int *local_8;
  
  local_8 = param_1;
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0041fa30);
    if ((char)uVar1 == '\0') {
      FUN_00417fb4(local_8,param_2);
      return;
    }
  }
  pcStack_6c = (code *)0x4258c0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004848ac);
  pcStack_6c = thunk_FUN_00403bcc;
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  if (param_2 == (int *)0x0) {
    FUN_00402e8c(local_5c,0x54,0);
    in_stack_ffffff84 = 0;
    FUN_004262c0(local_8,0,0,(int *)0x0,0,local_5c);
  }
  else {
    FUN_00424d44(param_2[10]);
    FUN_00424d48((int *)local_8[10]);
    local_8[10] = param_2[10];
    *(undefined1 *)((int)local_8 + 0x21) = *(undefined1 *)((int)param_2 + 0x21);
    local_8[0xd] = param_2[0xd];
    *(char *)(local_8 + 0xe) = (char)param_2[0xe];
  }
  *in_FS_OFFSET = in_stack_ffffff84;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004848ac);
  return;
}



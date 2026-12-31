
/* ==== FUN_00443b94 @ 00443b94 ==== 
 * signature: undefined __register FUN_00443b94(int * param_1, int * param_2, int * param_3)
 * body: 00443b94-00443c25
 */

void FUN_00443b94(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  HBITMAP hbmMask;
  HBITMAP hbmImage;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x443baf;
  piVar1 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x443bcc;
  puStack_20 = &stack0xfffffffc;
  piVar2 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX);
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00443924(param_1);
  hbmMask = (HBITMAP)FUN_00443a68((int)param_1,param_3,piVar2);
  hbmImage = (HBITMAP)FUN_00443a68((int)param_1,param_2,piVar1);
  ImageList_Add((HIMAGELIST)param_1[0xf],hbmImage,hbmMask);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00443c2d;
  pcStack_30 = (code *)0x443c25;
  FUN_00403478(piVar2);
  return;
}



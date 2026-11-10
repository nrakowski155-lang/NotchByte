// rea decompile_all
// name: FUN_100412bcc
// address: 0x100412bcc
// body: available
// range: 0x100412bcc-0x100412dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100412bcc(undefined8 param_1,long param_2,long param_3)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  lVar2 = 0;
  local_68 = param_1;
  FUN_100344010();
  lVar5 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar6 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100774538;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar7 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar7 - extraout_x12;
  puVar3 = &DAT_100774758;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar8 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_100014e4c();
  pcVar9 = *(code **)(lVar5 + 0x38);
  (*pcVar9)(lVar10,0,1,lVar2);
  (*pcVar9)(lVar8,1,1,lVar2);
  FUN_100363728(lVar10,lVar8);
  if (param_2 == 0) {
    param_3 = 0;
  }
  else if (param_3 != 0) {
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x100412dfc);
      (*pcVar9)();
    }
    lVar10 = 1;
    while( true ) {
      FUN_100417760(lVar8,lVar7,&DAT_100774538);
      (*pcVar9)(lVar8,1,1,lVar2);
      lVar4 = lVar7;
      (**(code **)(lVar5 + 0x30))(lVar7,1,lVar2);
      if ((int)lVar4 == 1) break;
      FUN_100014e4c(lVar7,puVar6,FUN_100344010);
      FUN_100014e4c(puVar6,param_2,FUN_100344010);
      if (param_3 == lVar10) goto LAB_100412dc0;
      param_2 = param_2 + *(long *)(lVar5 + 0x48);
      bVar1 = SCARRY8(lVar10,1);
      lVar10 = lVar10 + 1;
      if (bVar1) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x100412da4);
        (*pcVar9)();
      }
    }
    FUN_10024dacc(lVar7,&DAT_100774538);
    param_3 = lVar10 + -1;
  }
LAB_100412dc0:
  FUN_100417760(lVar8,local_68,&DAT_100774758);
  return param_3;
}


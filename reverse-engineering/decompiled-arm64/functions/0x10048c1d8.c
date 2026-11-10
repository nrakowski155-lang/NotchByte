// rea decompile_all
// name: FUN_10048c1d8
// address: 0x10048c1d8
// body: available
// range: 0x10048c1d8-0x10048c3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048c1d8(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  YieldResult YVar2;
  long lVar3;
  undefined7 extraout_var;
  Continuation_conflict CVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long lVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar5 = *param_3;
  lVar3 = 0;
  local_70 = param_2;
  local_68 = param_4;
  FUN_1004989ac();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar11 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = *(long *)(lVar5 + 0x70);
  uVar1 = *(undefined8 *)(lVar5 + 0x78);
  lVar5 = 0;
  FUN_1004972d8(0,lVar3,uVar1);
  lVar10 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = lVar11 - extraout_x8_00;
  lVar6 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar9 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar9 - extraout_x12;
  FUN_10048f32c(local_70,lVar11);
  (*(code *)param_3[5])(lVar9);
  FUN_100491364(lVar12,lVar11,lVar9,lVar3,uVar1);
  pcVar7 = *(code **)(lVar6 + 0x10);
  (*pcVar7)(lVar8,lVar12 + *(int *)(lVar5 + 0x2c),lVar3);
  (**(code **)(lVar10 + 8))(lVar12,lVar5);
  YVar2 = Swift::AsyncStream::Continuation::YieldResult::typeMetadataAccessor();
  lVar5 = *(long *)(CONCAT71(extraout_var,YVar2.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (*pcVar7)(lVar9,lVar8,lVar3);
  CVar4 = Swift::AsyncStream::Continuation::typeMetadataAccessor();
  Swift::AsyncStream::Continuation::_yield(lVar8 - extraout_x8_02,lVar9,CVar4.unknown);
  (**(code **)(lVar5 + 8))(lVar8 - extraout_x8_02,CONCAT71(extraout_var,YVar2.value));
  (**(code **)(lVar6 + 8))(lVar8,lVar3);
  return;
}


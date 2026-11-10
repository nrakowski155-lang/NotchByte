// rea decompile_all
// name: FUN_1005094f0
// address: 0x1005094f0
// body: available
// range: 0x1005094f0-0x10050961f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005094f0(undefined8 param_1,long *param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  Date DVar4;
  long extraout_x8;
  code *pcVar5;
  long unaff_x20;
  long lVar6;
  undefined1 *puVar7;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [24];
  
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar7 = auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar6 = *param_2;
  _swift_beginAccess(unaff_x20 + lVar6,auStack_48,0,0);
  FUN_1004ba3c0(unaff_x20 + lVar6,puVar7);
  lVar6 = 0;
  FUN_1004c74cc();
  puVar3 = puVar7;
  (**(code **)(*(long *)(lVar6 + -8) + 0x30))(puVar7,1,lVar6);
  bVar1 = (int)puVar3 == 0;
  if (bVar1) {
    DVar4 = Foundation::Date::typeMetadataAccessor();
    lVar6 = *(long *)(DVar4.unknown + -8);
    (**(code **)(lVar6 + 0x10))(param_1,puVar7,DVar4.unknown);
    FUN_10024dacc(puVar7,&DAT_10077a800);
    pcVar5 = *(code **)(lVar6 + 0x38);
  }
  else {
    FUN_10024dacc(puVar7,&DAT_10077a800);
    DVar4 = Foundation::Date::typeMetadataAccessor();
    pcVar5 = *(code **)(*(long *)(DVar4.unknown + -8) + 0x38);
  }
  (*pcVar5)(param_1,!bVar1,1,DVar4.unknown);
  return;
}


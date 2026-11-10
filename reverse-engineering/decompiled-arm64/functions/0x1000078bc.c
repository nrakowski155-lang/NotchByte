// rea decompile_all
// name: FUN_1000078bc
// address: 0x1000078bc
// body: available
// range: 0x1000078bc-0x1000079bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000078bc(long param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  UUID UVar4;
  code *pcVar5;
  undefined8 uVar6;
  long extraout_x8;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_70 [15];
  undefined1 local_61;
  
  UVar4 = Foundation::UUID::typeMetadataAccessor();
  lVar8 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar7 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pcVar1 = *(code **)(param_1 + 0x78);
  uVar2 = *(undefined8 *)(param_1 + 0x80);
  uVar3 = *(undefined1 *)(param_1 + 0x88);
  FUN_1000086e8(pcVar1,uVar2,uVar3);
  pcVar5 = pcVar1;
  uVar6 = uVar2;
  FUN_1001865bc(pcVar1,uVar2,uVar3);
  FUN_1000087c0(pcVar1,uVar2,uVar3);
  FUN_1000084cc();
  FUN_1001867ac(puVar7);
  local_61 = 0;
  (*pcVar5)(puVar7,&local_61);
  _swift_release(uVar6);
  (**(code **)(lVar8 + 8))(puVar7,UVar4.unknown);
  return;
}


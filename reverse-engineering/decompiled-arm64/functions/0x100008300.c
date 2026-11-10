// rea decompile_all
// name: FUN_100008300
// address: 0x100008300
// body: available
// range: 0x100008300-0x10000848f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100008300(long param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  UUID UVar5;
  code *pcVar6;
  long lVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long extraout_x8;
  undefined1 *puVar10;
  long lVar11;
  undefined1 auStack_80 [7];
  undefined1 local_79;
  FocusState local_78 [8];
  undefined8 local_70;
  undefined1 local_68;
  
  UVar5 = Foundation::UUID::typeMetadataAccessor();
  lVar11 = *(long *)(UVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar10 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pcVar2 = *(code **)(param_1 + 0x60);
  uVar3 = *(undefined8 *)(param_1 + 0x68);
  uVar4 = *(undefined1 *)(param_1 + 0x70);
  FUN_1000086e8(pcVar2,uVar3,uVar4);
  pcVar6 = pcVar2;
  uVar9 = uVar3;
  FUN_1001867cc(pcVar2,uVar3,uVar4);
  FUN_1000087c0(pcVar2,uVar3,uVar4);
  lVar7 = 0;
  FUN_1000084cc();
  FUN_1001867ac(puVar10);
  (*pcVar6)(puVar10);
  _swift_release(uVar9);
  (**(code **)(lVar11 + 8))(puVar10,UVar5.unknown);
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar7 + 0x34));
  pcVar2 = (code *)*puVar1;
  uVar3 = puVar1[1];
  uVar4 = *(undefined1 *)(puVar1 + 2);
  FUN_1000086e8(pcVar2,uVar3,uVar4);
  pcVar6 = pcVar2;
  uVar9 = uVar3;
  FUN_1001867f4(pcVar2,uVar3,uVar4);
  FUN_1000087c0(pcVar2,uVar3,uVar4);
  (*pcVar6)();
  _swift_release(uVar9);
  local_78[0] = *(FocusState *)(param_1 + 0x38);
  local_70 = *(undefined8 *)(param_1 + 0x40);
  local_68 = *(undefined1 *)(param_1 + 0x48);
  local_79 = 1;
  puVar8 = &DAT_10075e4e8;
  FUN_1000025c4(&DAT_10075e4e8);
  SwiftUI::FocusState::set_wrappedValue(local_78,&local_79,puVar8);
  return;
}


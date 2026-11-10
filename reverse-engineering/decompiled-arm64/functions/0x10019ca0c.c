// rea decompile_all
// name: FUN_10019ca0c
// address: 0x10019ca0c
// body: available
// range: 0x10019ca0c-0x10019cb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10019ca0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             long param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  lVar10 = *(long *)(param_5 + -8);
  lVar9 = *(long *)(lVar10 + 0x40);
  local_98 = param_2;
  local_90 = param_1;
  local_88 = param_3;
  local_80 = param_4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(param_1,param_1);
  puVar7 = auStack_a0 + -(lVar9 + 0xfU & 0xfffffffffffffff0);
  pcVar8 = *(code **)(lVar10 + 0x10);
  (*pcVar8)(puVar7);
  uVar5 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar6 = uVar5 + 0x48 & (uVar5 ^ 0xffffffffffffffff);
  puVar4 = &DAT_100715ba8;
  _swift_allocObject(&DAT_100715ba8,uVar6 + lVar9,uVar5 | 7);
  uVar2 = local_88;
  *(undefined8 *)(puVar4 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 0x18) = 0;
  *(long *)(puVar4 + 0x20) = param_5;
  *(undefined8 *)(puVar4 + 0x28) = param_6;
  *(undefined8 *)(puVar4 + 0x30) = param_2;
  *(undefined8 *)(puVar4 + 0x38) = local_88;
  *(undefined8 *)(puVar4 + 0x40) = local_80;
  pcVar11 = *(code **)(lVar10 + 0x20);
  (*pcVar11)(puVar4 + uVar6,puVar7,param_5);
  (*pcVar8)(puVar7,local_90,param_5);
  puVar4 = &DAT_100715bd0;
  _swift_allocObject(&DAT_100715bd0,uVar6 + lVar9,uVar5 | 7);
  uVar3 = local_80;
  uVar1 = local_98;
  *(undefined8 *)(puVar4 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 0x18) = 0;
  *(long *)(puVar4 + 0x20) = param_5;
  *(undefined8 *)(puVar4 + 0x28) = param_6;
  *(undefined8 *)(puVar4 + 0x30) = local_98;
  *(undefined8 *)(puVar4 + 0x38) = uVar2;
  *(undefined8 *)(puVar4 + 0x40) = local_80;
  (*pcVar11)(puVar4 + uVar6,puVar7,param_5);
  _swift_retain_n(uVar1,2);
  _swift_retain_n(uVar2,2);
  _swift_bridgeObjectRetain_n(uVar3,2);
  SwiftUI::Binding::init();
  return local_78;
}


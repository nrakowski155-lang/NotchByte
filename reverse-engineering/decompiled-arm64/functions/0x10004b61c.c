// rea decompile_all
// name: FUN_10004b61c
// address: 0x10004b61c
// body: available
// range: 0x10004b61c-0x10004b797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004b61c(undefined1 *param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  ulong local_98 [2];
  undefined1 local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  undefined1 local_70;
  undefined8 local_68;
  
  puVar3 = PTR___type_metadata_for_Swift_Bool_100701758;
  local_98[0] = local_98[0] & 0xffffffffffffff00;
  SwiftUI::State::init(&local_80,local_98,PTR___type_metadata_for_Swift_Bool_100701758);
  uVar6 = local_78;
  uVar4 = local_80;
  local_98[0] = local_98[0] & 0xffffffffffffff00;
  SwiftUI::State::init(&local_80,local_98,puVar3);
  uVar7 = local_78;
  uVar5 = local_80;
  local_98[0] = 0;
  local_98[1] = 0;
  local_88 = 1;
  puVar10 = &DAT_100760968;
  FUN_1000025c4(&DAT_100760968);
  SwiftUI::State::init(&local_80,local_98,puVar10);
  uVar8 = local_78;
  uVar1 = CONCAT71(uStack_7f,local_80);
  local_98[0] = 0;
  puVar10 = &DAT_10075ecb8;
  FUN_1000025c4(&DAT_10075ecb8);
  SwiftUI::State::init(&local_80,local_98,puVar10);
  uVar9 = local_78;
  uVar2 = CONCAT71(uStack_7f,local_80);
  local_98[0] = local_98[0] & 0xffffffffffffff00;
  SwiftUI::State::init(&local_80,local_98,puVar3);
  puVar10 = &DAT_100613ea0;
  _swift_getKeyPath();
  *param_1 = param_2;
  *(undefined8 *)(param_1 + 8) = param_3;
  *(undefined8 *)(param_1 + 0x10) = param_4;
  param_1[0x18] = param_5;
  param_1[0x20] = uVar4;
  *(undefined8 *)(param_1 + 0x28) = uVar6;
  param_1[0x30] = uVar5;
  *(undefined8 *)(param_1 + 0x38) = uVar7;
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  *(undefined8 *)(param_1 + 0x48) = uVar8;
  param_1[0x50] = local_70;
  *(undefined8 *)(param_1 + 0x58) = local_68;
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  *(undefined8 *)(param_1 + 0x68) = uVar9;
  param_1[0x70] = local_80;
  *(undefined8 *)(param_1 + 0x78) = local_78;
  *(undefined **)(param_1 + 0x80) = puVar10;
  *(undefined8 *)(param_1 + 0x88) = 0;
  param_1[0x90] = 0;
  return;
}


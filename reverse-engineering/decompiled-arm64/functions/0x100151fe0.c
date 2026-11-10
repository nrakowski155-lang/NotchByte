// rea decompile_all
// name: FUN_100151fe0
// address: 0x100151fe0
// body: available
// range: 0x100151fe0-0x10015209f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100151fe0(byte *param_1,undefined8 param_2,byte param_3)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong local_68;
  byte local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  
  puVar1 = PTR___type_metadata_for_Swift_Bool_100701758;
  local_68 = local_68 & 0xffffffffffffff00;
  SwiftUI::State::init(&local_60,&local_68,PTR___type_metadata_for_Swift_Bool_100701758);
  uVar4 = uStack_58;
  bVar2 = local_60;
  local_68 = local_68 & 0xffffffffffffff00;
  SwiftUI::State::init(&local_60,&local_68,puVar1);
  uVar5 = uStack_58;
  bVar3 = local_60;
  local_68 = 0;
  SwiftUI::State::init(&local_60,&local_68,PTR___type_metadata_for_Swift_Int_100701880);
  *param_1 = param_3 & 1;
  *(undefined8 *)(param_1 + 8) = param_2;
  param_1[0x10] = bVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  param_1[0x20] = bVar3;
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  *(undefined8 *)(param_1 + 0x38) = uStack_58;
  *(ulong *)(param_1 + 0x30) = CONCAT71(uStack_5f,local_60);
  return;
}


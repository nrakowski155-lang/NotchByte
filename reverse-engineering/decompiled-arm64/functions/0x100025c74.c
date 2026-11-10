// rea decompile_all
// name: FUN_100025c74
// address: 0x100025c74
// body: available
// range: 0x100025c74-0x100025d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100025c74(long param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4,
                  undefined8 param_5,undefined1 param_6,undefined8 param_7,undefined8 param_8,
                  undefined1 param_9,long param_10,undefined8 param_11)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 local_71;
  undefined1 local_70 [8];
  undefined8 local_68;
  
  (**(code **)(*(long *)(param_10 + -8) + 0x20))(param_1,param_2,param_10);
  lVar3 = 0;
  FUN_100025f54(0,param_10,param_11);
  *(undefined1 *)(param_1 + *(int *)(lVar3 + 0x24)) = param_3;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar3 + 0x28));
  *puVar1 = param_4;
  puVar1[1] = param_5;
  *(undefined1 *)(param_1 + *(int *)(lVar3 + 0x2c)) = param_6;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar3 + 0x30));
  *puVar1 = param_7;
  puVar1[1] = param_8;
  *(undefined1 *)(puVar1 + 2) = param_9;
  puVar2 = (undefined1 *)(param_1 + *(int *)(lVar3 + 0x34));
  local_71 = 0;
  SwiftUI::State::init(local_70,&local_71,PTR___type_metadata_for_Swift_Bool_100701758);
  *puVar2 = local_70[0];
  *(undefined8 *)(puVar2 + 8) = local_68;
  return;
}


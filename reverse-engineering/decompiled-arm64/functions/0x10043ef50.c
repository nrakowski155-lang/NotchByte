// rea decompile_all
// name: FUN_10043ef50
// address: 0x10043ef50
// body: available
// range: 0x10043ef50-0x10043f047 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043ef50(undefined8 param_1,code *param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 auStack_70 [8];
  code *local_68;
  
  lVar4 = *(long *)(param_4 + -8);
  puVar5 = auStack_70 + -(*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar1 = 0;
  local_68 = param_2;
  FUN_100441478(0,param_4,param_6);
  lVar3 = *(long *)(lVar1 + -8);
  lVar2 = (long)puVar5 - (*(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar4 + 0x10))(puVar5);
  (**(code **)(lVar4 + 0x20))(lVar2,puVar5,param_4);
  (*local_68)(param_1,lVar2);
  (**(code **)(lVar3 + 8))(lVar2,lVar1);
  return;
}


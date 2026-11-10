// rea decompile_all
// name: FUN_10020c370
// address: 0x10020c370
// body: available
// range: 0x10020c370-0x10020c46f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020c370(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                  undefined8 param_5,undefined8 param_6)

{
  Optional OVar1;
  undefined7 extraout_var;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  
  OVar1 = Swift::Optional::typeMetadataAccessor();
  puVar3 = &stack0xffffffffffffffa0 +
           -(*(long *)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40) + 0xfU &
            0xfffffffffffffff0);
  lVar4 = (long)puVar3 - (*(long *)(*(long *)(param_3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(param_3 + -8) + 0x10))(lVar4);
  lVar2 = *(long *)(param_4 + -8);
  (**(code **)(lVar2 + 0x10))(puVar3,param_2,param_4);
  (**(code **)(lVar2 + 0x38))(puVar3,0,1,param_4);
  FUN_10020b0b4(param_1,lVar4,puVar3,param_3,param_4,param_5,param_6);
  return;
}


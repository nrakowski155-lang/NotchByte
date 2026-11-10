// rea decompile_all
// name: FUN_1001d8958
// address: 0x1001d8958
// body: available
// range: 0x1001d8958-0x1001d8a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d8958(undefined8 param_1,undefined8 param_2,long param_3)

{
  code *pcVar1;
  Optional OVar2;
  undefined7 extraout_var;
  undefined1 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 auStack_70 [32];
  
  lVar4 = *(long *)(param_3 + 0x18);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar6 = *(long *)(CONCAT71(extraout_var,OVar2.value) + -8);
  puVar5 = auStack_70 + -(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar1 = (code *)auStack_70;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar1,param_2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 0x20));
  (**(code **)(lVar6 + 0x10))(puVar5);
  (*pcVar1)(auStack_70,0);
  lVar6 = *(long *)(lVar4 + -8);
  puVar3 = puVar5;
  (**(code **)(lVar6 + 0x30))(puVar5,1,lVar4);
  if ((int)puVar3 != 1) {
    (**(code **)(lVar6 + 0x20))(param_1,puVar5,lVar4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001d8a38);
  (*pcVar1)();
}


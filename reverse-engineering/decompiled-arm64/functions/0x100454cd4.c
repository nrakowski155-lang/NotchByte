// rea decompile_all
// name: FUN_100454cd4
// address: 0x100454cd4
// body: available
// range: 0x100454cd4-0x100454def inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100454cd4(undefined8 param_1,long param_2,long param_3)

{
  Optional OVar1;
  undefined7 extraout_var;
  undefined1 *puVar3;
  code *pcVar4;
  undefined8 unaff_x20;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar2;
  
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,OVar1.value);
  lVar5 = *(long *)(lVar2 + -8);
  puVar7 = &stack0xffffffffffffffa0 + -(*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = *(long *)(param_2 + -8);
  puVar6 = puVar7 + -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar5 + 0x10))(puVar7,param_1,lVar2);
  puVar3 = puVar7;
  (**(code **)(lVar8 + 0x30))(puVar7,1,param_2);
  if ((int)puVar3 == 1) {
    pcVar4 = *(code **)(lVar5 + 8);
    puVar6 = puVar7;
    param_2 = lVar2;
  }
  else {
    (**(code **)(lVar8 + 0x20))(puVar6,puVar7,param_2);
    (**(code **)(param_3 + 8))(unaff_x20,param_2,param_3);
    pcVar4 = *(code **)(lVar8 + 8);
  }
  (*pcVar4)(puVar6,param_2);
  return;
}


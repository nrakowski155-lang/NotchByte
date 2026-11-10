// rea decompile_all
// name: FUN_1001f8f90
// address: 0x1001f8f90
// body: available
// range: 0x1001f8f90-0x1001f906b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f8f90(undefined8 param_1,long param_2,long param_3,code *param_4,code *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar1 = *(long *)(param_3 + -0x10);
  lVar2 = *(long *)(param_3 + -8);
  lVar4 = *(long *)(param_3 + -0x18);
  local_80 = *(undefined8 *)(lVar2 + 8);
  uStack_78 = *(undefined8 *)(lVar1 + 8);
  local_70 = *(undefined8 *)(lVar4 + 8);
  uStack_88 = *(undefined8 *)(param_2 + 0x18);
  local_90 = *(undefined8 *)(param_2 + 0x10);
  lVar3 = 0;
  (*param_4)(0,&local_90);
  lVar6 = *(long *)(lVar3 + -8);
  lVar5 = (long)&local_90 - (*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (*param_5)(lVar5,param_1,param_2,lVar2,lVar1,lVar4);
  (**(code **)(lVar6 + 8))(param_1,lVar3);
  (**(code **)(lVar6 + 0x20))(param_1,lVar5,lVar3);
  return;
}


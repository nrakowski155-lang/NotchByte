// rea decompile_all
// name: FUN_1001c83e0
// address: 0x1001c83e0
// body: available
// range: 0x1001c83e0-0x1001c8497 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c83e0(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = *(undefined8 *)(param_3 + -0x10);
  uVar2 = *(undefined8 *)(param_3 + -8);
  uStack_68 = *(undefined8 *)(param_2 + 0x18);
  local_70 = *(undefined8 *)(param_2 + 0x10);
  lVar3 = 0;
  local_60 = uVar2;
  uStack_58 = uVar1;
  FUN_1001c6954(0,&local_70);
  lVar5 = *(long *)(lVar3 + -8);
  lVar4 = (long)&local_70 - (*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001c64c8(lVar4,param_1,param_2,uVar2,uVar1);
  (**(code **)(lVar5 + 8))(param_1,lVar3);
  (**(code **)(lVar5 + 0x20))(param_1,lVar4,lVar3);
  return;
}


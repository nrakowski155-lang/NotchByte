// rea decompile_all
// name: FUN_1004d3ff4
// address: 0x1004d3ff4
// body: available
// range: 0x1004d3ff4-0x1004d4113 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1004d3ff4(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4,long param_5,
             long param_6)

{
  undefined *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar6 = *(long *)(param_5 + -8);
  lVar4 = *(long *)(lVar6 + 0x40);
  local_70 = param_4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)&local_70 - (lVar4 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar6 + 0x10))(lVar5);
  uVar2 = (ulong)*(byte *)(lVar6 + 0x50);
  uVar3 = uVar2 + 0x20 & (uVar2 ^ 0xffffffffffffffff);
  puVar1 = &DAT_10073ef08;
  _swift_allocObject(&DAT_10073ef08,uVar3 + lVar4,uVar2 | 7);
  *(long *)(puVar1 + 0x10) = param_5;
  *(long *)(puVar1 + 0x18) = param_6;
  (**(code **)(lVar6 + 0x20))(puVar1 + uVar3,lVar5,param_5);
  (**(code **)(param_6 + 0x128))(param_1,param_2,FUN_1004db240,puVar1,param_5,param_6);
  _swift_release(puVar1);
  if (param_3 != (code *)0x0) {
    local_68 = param_1;
    (*param_3)(&local_68);
    param_1 = local_68;
  }
  return param_1;
}


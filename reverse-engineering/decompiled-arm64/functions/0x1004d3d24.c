// rea decompile_all
// name: FUN_1004d3d24
// address: 0x1004d3d24
// body: available
// range: 0x1004d3d24-0x1004d3e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1004d3d24(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4,long param_5)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  lVar4 = *(long *)(param_5 + -8);
  lVar3 = *(long *)(lVar4 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (**(code **)(lVar4 + 0x10))(auStack_70 + -(lVar3 + 0xfU & 0xfffffffffffffff0));
  uVar2 = (ulong)*(byte *)(lVar4 + 0x50);
  uVar5 = uVar2 + 0x10 & (uVar2 ^ 0xffffffffffffffff);
  puVar1 = &DAT_10073f160;
  _swift_allocObject(&DAT_10073f160,uVar5 + lVar3,uVar2 | 7);
  (**(code **)(lVar4 + 0x20))
            (puVar1 + uVar5,auStack_70 + -(lVar3 + 0xfU & 0xfffffffffffffff0),param_5);
  FUN_1004d3974(param_1,param_2,thunk_FUN_1004db2e8,puVar1);
  _swift_release(puVar1);
  if (param_3 != (code *)0x0) {
    local_68 = param_1;
    (*param_3)(&local_68);
    param_1 = local_68;
  }
  return param_1;
}


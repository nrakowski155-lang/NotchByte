// rea decompile_all
// name: FUN_10002247c
// address: 0x10002247c
// body: available
// range: 0x10002247c-0x100022557 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100022554 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002247c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  _swift_bridgeObjectRelease(*param_1);
  puVar4 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
  _swift_release(*puVar4);
  _swift_release(puVar4[1]);
  _swift_bridgeObjectRelease(puVar4[2]);
  lVar5 = *(long *)(*(long *)(param_2 + 0x10) + -8);
  uVar1 = (ulong)*(uint *)(lVar5 + 0x50) & 0xf8 | 7;
  uVar2 = (long)puVar4 + uVar1 + 0x18 & (uVar1 ^ 0xffffffffffffffff);
  (**(code **)(lVar5 + 8))(uVar2);
  uVar1 = *(long *)(lVar5 + 0x40) + 7;
  _swift_release(*(undefined8 *)(uVar1 + uVar2 & 0xfffffffffffffff8));
  lVar5 = (uVar1 & 0xfffffffffffffff8) + uVar2;
  _swift_release(*(undefined8 *)(lVar5 + 0x18));
  puVar3 = (ulong *)(lVar5 + 0x27U & 0xfffffffffffffff8);
  if (0xfffffffe < *puVar3) {
    _swift_release(puVar3[1]);
  }
  _swift_release(puVar3[3]);
  _swift_release(puVar3[5]);
  return;
}


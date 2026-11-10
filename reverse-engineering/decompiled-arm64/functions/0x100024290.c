// rea decompile_all
// name: FUN_100024290
// address: 0x100024290
// body: available
// range: 0x100024290-0x10002436f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10002436c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100024290(undefined8 *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  _swift_bridgeObjectRelease(*param_1);
  uVar2 = (long)param_1 + 0xfU & 0xfffffffffffffff8;
  _swift_release(*(undefined8 *)(uVar2 + 8));
  if (0xfffffffe < *(ulong *)(uVar2 + 0x10)) {
    _swift_release(*(undefined8 *)(uVar2 + 0x18));
  }
  lVar1 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(lVar1 + -8);
  uVar5 = (ulong)*(byte *)(lVar4 + 0x50);
  puVar3 = (undefined8 *)
           ((long)(uVar2 + 0x10) + (uVar5 | 7) + 0x10 & ((uVar5 | 7) ^ 0xffffffffffffffff));
  _swift_release(*puVar3);
  puVar6 = (undefined8 *)((long)puVar3 + 0xfU & 0xfffffffffffffff8);
  _swift_release(*puVar6);
  (**(code **)(lVar4 + 8))((long)puVar6 + uVar5 + 8 & (uVar5 ^ 0xffffffffffffffff),lVar1);
  puVar3 = (undefined8 *)
           ((long)puVar3 +
            (uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff)) + *(long *)(lVar4 + 0x40) + 7 &
           0xfffffffffffffff8);
  _swift_release(*puVar3);
  _swift_release(puVar3[1]);
  _swift_bridgeObjectRelease(puVar3[2]);
  return;
}


// rea decompile_all
// name: FUN_10058b994
// address: 0x10058b994
// body: available
// range: 0x10058b994-0x10058ba37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10058ba34 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058b994(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  
  _swift_bridgeObjectRelease(*param_1);
  lVar1 = *(long *)(param_2 + 0x10);
  lVar3 = *(long *)(lVar1 + -8);
  uVar4 = (ulong)*(byte *)(lVar3 + 0x50);
  puVar2 = (undefined8 *)((long)param_1 + (uVar4 | 7) + 8 & ((uVar4 | 7) ^ 0xffffffffffffffff));
  _swift_release(*puVar2);
  puVar5 = (undefined8 *)((long)puVar2 + 0xfU & 0xfffffffffffffff8);
  _swift_release(*puVar5);
  (**(code **)(lVar3 + 8))((long)puVar5 + uVar4 + 8 & (uVar4 ^ 0xffffffffffffffff),lVar1);
  _swift_release(*(undefined8 *)
                  (((long)puVar2 +
                    (uVar4 + 0x10 & (uVar4 ^ 0xffffffffffffffff)) + *(long *)(lVar3 + 0x40) + 9 &
                   0xfffffffffffffff8) + 8));
  return;
}


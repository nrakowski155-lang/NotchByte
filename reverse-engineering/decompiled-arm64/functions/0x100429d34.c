// rea decompile_all
// name: FUN_100429d34
// address: 0x100429d34
// body: available
// range: 0x100429d34-0x100429de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100429da8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

__int64 FUN_100429d34(long param_1)

{
  undefined8 *puVar1;
  __int64 _Var2;
  long extraout_x8;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar3 = (undefined8 *)(&stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (**(code **)(lVar5 + 0x10))(puVar3);
  puVar1 = puVar3;
  _swift_getEnumCaseMultiPayload(puVar3,param_1);
  if ((int)puVar1 == 1) {
    uVar4 = *puVar3;
    _Var2 = Swift::Array<undefined>::get_endIndex(puVar1,*(undefined8 *)(param_1 + 0x10));
    _swift_bridgeObjectRelease(uVar4);
  }
  else {
    (**(code **)(lVar5 + 8))(puVar3,param_1);
    _Var2 = 1;
  }
  return _Var2;
}


// rea decompile_all
// name: FUN_100495c40
// address: 0x100495c40
// body: available
// range: 0x100495c40-0x100495d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100495c40(long param_1,long param_2)

{
  _HashTable _Var1;
  undefined8 uVar2;
  String SVar3;
  ulong uVar4;
  Bucket BVar5;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(*(__int64 *)(param_2 + 0x28));
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  SVar3 = *(String *)(param_1 + 0x10);
  _swift_bridgeObjectRetain(uVar2);
  Swift::String::hash((Hasher)auStack_78,SVar3);
  _swift_bridgeObjectRelease(uVar2);
  (extension_ObjectiveC)::__C::NSObject::hash((Hasher)auStack_78);
  uVar4 = Swift::Hasher::_finalize((Hasher)0x0);
  _Var1.unknown = (undefined *)(param_2 + 0x38);
  BVar5 = Swift::_HashTable::nextHole
                    ((undefined *)
                     (uVar4 & (-1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f) ^
                              0xffffffffffffffffU)),_Var1);
  uVar4 = (ulong)BVar5.unknown >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(_Var1.unknown + uVar4) =
       1L << ((ulong)BVar5.unknown & 0x3f) | *(ulong *)(_Var1.unknown + uVar4);
  *(long *)(*(long *)(param_2 + 0x30) + (long)BVar5.unknown * 8) = param_1;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
  return;
}


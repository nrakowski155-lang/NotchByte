// rea decompile_all
// name: FUN_1004294f0
// address: 0x1004294f0
// body: available
// range: 0x1004294f0-0x10042965b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004295b0 to 0x10042ac9c FUN_10042ac9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010042957c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1004294f0(undefined8 param_1,undefined8 param_2,long param_3)

{
  CollectionOfOne CVar1;
  __int64 _Var2;
  undefined *puVar3;
  long extraout_x8;
  long extraout_x8_00;
  long lVar4;
  undefined1 *puVar5;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_3 + -8) + 0x40));
  lVar4 = (long)auStack_50 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar1 = Swift::CollectionOfOne::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(CVar1.unknown + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar5 = (undefined1 *)(lVar4 - extraout_x8_00);
  _Var2 = Swift::Array<undefined>::get_count(CVar1.unknown,param_3);
  if (_Var2 == 1) {
    Swift::Array<undefined>::get_subscript(lVar4,0,param_2,param_3);
    _swift_bridgeObjectRelease(param_2);
    Swift::CollectionOfOne::init(puVar5,1,param_3);
    puVar3 = PTR_Swift__Swift__CollectionOfOne<undefined>_>Swift__Sequence_100701fe8;
    _swift_getWitnessTable
              (PTR_Swift__Swift__CollectionOfOne<undefined>_>Swift__Sequence_100701fe8,CVar1.unknown
              );
  }
  else {
    if (_Var2 == 0) {
      _swift_bridgeObjectRelease(param_2);
      FUN_10042ac9c(param_1,param_3);
      return;
    }
    CVar1.unknown = (undefined *)0x0;
    local_48 = param_2;
    Swift::Array<undefined>::typeMetadataAccessor();
    puVar3 = PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718;
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,CVar1.unknown);
    puVar5 = auStack_50 + 8;
  }
  FUN_100429660(param_1,puVar5,param_3,CVar1.unknown,puVar3);
  return;
}


// rea decompile_all
// name: FUN_10027a184
// address: 0x10027a184
// body: available
// range: 0x10027a184-0x10027a2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010027a254 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined1
FUN_10027a184(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             long param_5,long param_6)

{
  Zip2Sequence ZVar1;
  __int64 _Var2;
  __int64 _Var3;
  undefined *puVar4;
  undefined1 *puVar5;
  long extraout_x8;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined1 local_81;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uStack_a0 = *(undefined8 *)(param_5 + 8);
  local_a8 = *(undefined8 *)(param_6 + 8);
  local_80 = param_3;
  uStack_78 = param_4;
  local_70 = uStack_a0;
  uStack_68 = local_a8;
  ZVar1 = Swift::Zip2Sequence::typeMetadataAccessor();
  local_98 = *(long *)(ZVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0);
  _Var2 = Swift::Collection::get_count();
  _Var3 = Swift::Collection::get_count();
  if (_Var2 == _Var3) {
    Swift::_zip(auStack_b0 + -extraout_x8,_Var3,param_2,param_3,param_4,uStack_a0,local_a8);
    local_81 = 0;
    puVar4 = PTR_Swift__Swift__Zip2Sequence<undefined,undefined>_>Swift__Sequence_100701eb8;
    _swift_getWitnessTable
              (PTR_Swift__Swift__Zip2Sequence<undefined,undefined>_>Swift__Sequence_100701eb8,
               ZVar1.unknown);
    puVar5 = &local_81;
    (extension_Swift)::Swift::Sequence::_reduce
              (&local_80,puVar5,FUN_10027a2e4,0,ZVar1.unknown,
               PTR___type_metadata_for_Swift_UInt8_1007026c8,puVar4);
    (**(code **)(local_98 + 8))(auStack_b0 + -extraout_x8,ZVar1.unknown);
  }
  else {
    puVar5 = (undefined1 *)0x0;
  }
  return (char)puVar5;
}


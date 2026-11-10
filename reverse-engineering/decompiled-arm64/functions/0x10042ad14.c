// rea decompile_all
// name: FUN_10042ad14
// address: 0x10042ad14
// body: available
// range: 0x10042ad14-0x10042ae17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010042adc0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10042ad14(undefined8 param_1,long param_2)

{
  CollectionOfOne CVar1;
  undefined *puVar2;
  long extraout_x8;
  long extraout_x8_00;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = *(long *)(param_2 + 0x10);
  lVar5 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  CVar1 = Swift::CollectionOfOne::typeMetadataAccessor();
  lVar6 = *(long *)(CVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = (long)(&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          extraout_x8_00;
  (**(code **)(lVar5 + 0x10))
            (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,lVar3);
  Swift::CollectionOfOne::init(lVar4,CVar1.unknown,lVar3);
  puVar2 = PTR_Swift__Swift__CollectionOfOne<undefined>_>Swift__Sequence_100701fe8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__CollectionOfOne<undefined>_>Swift__Sequence_100701fe8,CVar1.unknown);
  FUN_10042ae60(lVar4,param_2,CVar1.unknown,puVar2);
  (**(code **)(lVar6 + 8))(lVar4,CVar1.unknown);
  return;
}


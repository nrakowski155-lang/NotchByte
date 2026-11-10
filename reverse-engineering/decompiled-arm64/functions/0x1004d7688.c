// rea decompile_all
// name: FUN_1004d7688
// address: 0x1004d7688
// body: available
// range: 0x1004d7688-0x1004d778b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1004d7688(long param_1)

{
  TimeZone TVar1;
  long lVar2;
  Calendar CVar3;
  code *pcVar4;
  long extraout_x8;
  long extraout_x8_00;
  Date unaff_x20;
  long lVar5;
  double dVar6;
  
  TVar1 = Foundation::TimeZone::typeMetadataAccessor();
  lVar5 = *(long *)(TVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar2 = 0;
  FUN_1004cc158();
  pcVar4 = FUN_1004cc158;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = (long)(&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar3.unknown = unaff_x20.unknown + *(int *)(param_1 + 0x14);
  FUN_100009368(CVar3.unknown,lVar2,FUN_1004cc158);
  Foundation::Calendar::get_timeZone(CVar3);
  FUN_100014e90(lVar2);
  dVar6 = Foundation::TimeZone::daylightSavingTimeOffset(unaff_x20,(TimeZone)pcVar4);
  (**(code **)(lVar5 + 8))
            (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),TVar1.unknown);
  return dVar6;
}


// rea decompile_all
// name: FUN_1004d1b84
// address: 0x1004d1b84
// body: available
// range: 0x1004d1b84-0x1004d1ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004d1b84(long param_1,long param_2)

{
  code *pcVar1;
  Calendar CVar2;
  Calendar CVar3;
  long extraout_x8;
  long lVar4;
  double dVar5;
  undefined8 uVar6;
  
  CVar2 = Foundation::Calendar::typeMetadataAccessor();
  lVar4 = *(long *)(CVar2.unknown + -8);
  CVar3 = CVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  CVar3 = Foundation::Calendar::get_current(CVar3);
  Foundation::Calendar::get_monthSymbols(CVar3);
  (**(code **)(lVar4 + 8))
            (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar2.unknown);
  uVar6 = *(undefined8 *)(CVar3.unknown + 0x10);
  _swift_bridgeObjectRelease(CVar3.unknown);
  dVar5 = (double)NEON_ucvtf(uVar6);
  (**(code **)(param_2 + 0x10))(param_1,param_2);
  dVar5 = (double)(long)((double)param_1 / (dVar5 * 0.25));
  if (0x7fefffffffffffff < (ulong)ABS(dVar5)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1c9c);
    (*pcVar1)();
  }
  if (-9.223372036854778e+18 < dVar5) {
    if (dVar5 < 9.223372036854776e+18) {
      return (long)dVar5;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1ca4);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004d1ca0);
  (*pcVar1)();
}


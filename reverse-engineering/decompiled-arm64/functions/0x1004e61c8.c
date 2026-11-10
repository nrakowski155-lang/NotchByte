// rea decompile_all
// name: FUN_1004e61c8
// address: 0x1004e61c8
// body: available
// range: 0x1004e61c8-0x1004e62cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1004e61c8(undefined8 param_1,code *param_2)

{
  double dVar1;
  Component CVar2;
  undefined7 extraout_var;
  double dVar3;
  double dVar4;
  long lVar5;
  ulong uVar6;
  double dVar7;
  long lVar8;
  double dVar9;
  
  if (DAT_10077a4e8 != -1) {
    param_2 = FUN_1004e6664;
    _swift_once(&DAT_10077a4e8);
  }
  dVar1 = DAT_100784498;
  lVar8 = *(long *)((long)DAT_100784498 + 0x10);
  if (lVar8 == 0) {
    dVar9 = 0.0;
  }
  else {
    CVar2 = Foundation::Calendar::Component::typeMetadataAccessor();
    lVar5 = *(long *)(CONCAT71(extraout_var,CVar2.value) + -8);
    uVar6 = (ulong)*(byte *)(lVar5 + 0x50);
    dVar7 = (double)((long)dVar1 + (uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff)));
    lVar5 = *(long *)(lVar5 + 0x48);
    dVar3 = dVar1;
    _swift_bridgeObjectRetain(dVar1);
    dVar9 = 0.0;
    do {
      FUN_1004e62cc();
      dVar4 = dVar3;
      if (((((ulong)param_2 & 1) == 0) &&
          (dVar4 = dVar7,
          Foundation::DateComponents::_value((Component)SUB81(dVar7,0),(DateComponents)param_2),
          ((ulong)param_2 & 1) == 0)) && (dVar4 != NAN)) {
        dVar9 = dVar9 + dVar3 * (double)(long)dVar4;
      }
      dVar7 = (double)((long)dVar7 + lVar5);
      lVar8 = lVar8 + -1;
      dVar3 = dVar4;
    } while (lVar8 != 0);
    _swift_bridgeObjectRelease(dVar1);
  }
  return dVar9;
}


// rea decompile_all
// name: FUN_1003e20c8
// address: 0x1003e20c8
// body: available
// range: 0x1003e20c8-0x1003e2263 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003e20c8(long param_1,ulong param_2,ulong param_3,ulong param_4,long param_5,ulong param_6
                  ,ulong param_7)

{
  ulong uVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  if (SBORROW8(param_7 >> 1,param_6)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e225c);
    (*pcVar3)();
  }
  lVar12 = (long)((param_7 >> 1) - param_6) / 2;
  lVar5 = lVar12;
  uVar7 = param_4;
  lVar9 = param_5;
  uVar10 = param_6;
  FUN_1000dd580();
  uVar8 = param_4;
  thunk_FUN_1003e79d4(lVar12);
  uVar6 = uVar8;
  FUN_1003e1fd4(uVar8,param_5,param_6);
  if ((uVar6 & 1) == 0) {
    bVar4 = false;
  }
  else {
    param_3 = param_3 >> 1;
    uVar6 = param_3 - param_2;
    if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e2260);
      (*pcVar3)();
    }
    if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e2264);
      (*pcVar3)();
    }
    if (param_3 == param_2) {
      bVar4 = true;
    }
    else {
      uVar11 = 0;
      do {
        uVar1 = uVar11 + 1;
        if (SCARRY8(uVar11,1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e224c);
          (*pcVar3)();
        }
        if (((long)(param_6 >> 1) <= param_5) || (uVar6 <= uVar11)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e2250);
          (*pcVar3)();
        }
        if ((long)param_3 <= (long)param_2) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e2254);
          (*pcVar3)();
        }
        if ((long)(uVar10 >> 1) <= lVar9) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e2258);
          (*pcVar3)();
        }
        bVar2 = (*(byte *)(uVar7 + lVar9) ^ *(byte *)(param_1 + param_2)) &
                *(byte *)(uVar8 + param_5);
        bVar4 = bVar2 == 0;
        if (bVar2 != 0) break;
        param_2 = param_2 + 1;
        lVar9 = lVar9 + 1;
        param_5 = param_5 + 1;
        uVar11 = uVar11 + 1;
      } while (uVar1 != uVar6);
    }
  }
  _swift_unknownObjectRetain_n(param_4,2);
  _swift_unknownObjectRelease(lVar5);
  _swift_unknownObjectRelease(lVar12);
  return bVar4;
}


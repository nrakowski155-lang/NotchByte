// rea decompile_all
// name: FUN_1004682d4
// address: 0x1004682d4
// body: available
// range: 0x1004682d4-0x100468463 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004682d4(undefined8 param_1,Hasher param_2)

{
  ulong uVar1;
  __uint64 _Var2;
  __uint64 _Var3;
  char cVar4;
  ulong uVar5;
  code *pcVar6;
  __uint64 _Var7;
  ulong uVar8;
  ulong uVar9;
  __uint64 _Var10;
  __uint64 *unaff_x20;
  ulong uVar11;
  
  Swift::Hasher::_combine((ulong)(byte)unaff_x20[4],param_2);
  uVar11 = 0;
  _Var2 = *unaff_x20;
  _Var3 = unaff_x20[1];
  cVar4 = (char)unaff_x20[2];
  _Var10 = unaff_x20[3];
  uVar5 = _Var3 - _Var2;
  uVar8 = (ulong)(_Var2 != 0);
  if (_Var3 != 0) {
    uVar8 = 2;
  }
  if (cVar4 == '\0') goto LAB_100468350;
  do {
    if (cVar4 == '\x01') {
      uVar9 = uVar5;
      if (SBORROW8(_Var3,_Var2)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100468454);
        (*pcVar6)();
      }
    }
    else {
      uVar9 = *(ulong *)(_Var10 + 0x10);
    }
    if (uVar11 == uVar9) {
      return;
    }
    if (cVar4 == '\x02') {
      uVar9 = *(ulong *)(_Var10 + 0x10);
      if (uVar11 < uVar9) {
        _Var7 = *(__uint64 *)(_Var10 + 0x20 + uVar11 * 8);
      }
      else {
        _Var7 = 0;
      }
    }
    else {
      if (SBORROW8(_Var3,_Var2)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100468458);
        (*pcVar6)();
      }
      uVar9 = uVar5;
      if ((long)uVar11 < (long)uVar5) {
        uVar1 = _Var2 + uVar11;
        if (SCARRY8(_Var2,uVar11)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10046845c);
          (*pcVar6)();
        }
        if ((long)uVar1 < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100468460);
          (*pcVar6)();
        }
        if (*(ulong *)(_Var10 + 0x10) <= uVar1) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100468464);
          (*pcVar6)();
        }
        _Var7 = *(__uint64 *)(_Var10 + 0x20 + uVar1 * 8);
      }
      else {
        _Var7 = 0;
      }
    }
    while( true ) {
      if ((long)uVar9 <= (long)uVar11) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100468450);
        (*pcVar6)();
      }
      uVar11 = uVar11 + 1;
      Swift::Hasher::_combine(_Var7,param_2);
      if (cVar4 != '\0') break;
LAB_100468350:
      _Var7 = _Var2;
      uVar9 = uVar8;
      if (_Var3 == 0) {
        if (_Var2 == 0) {
          if ((uVar11 != 1) && (uVar11 == 0)) {
            return;
          }
          goto LAB_100468410;
        }
        if (uVar11 != 0) {
          if (uVar11 == 1) {
            return;
          }
LAB_100468410:
          _Var7 = 0;
        }
      }
      else if ((uVar11 != 0) && (_Var7 = _Var3, uVar11 != 1)) {
        if (uVar11 == 2) {
          return;
        }
        goto LAB_100468410;
      }
    }
  } while( true );
}


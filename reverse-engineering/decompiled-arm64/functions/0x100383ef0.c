// rea decompile_all
// name: FUN_100383ef0
// address: 0x100383ef0
// body: available
// range: 0x100383ef0-0x10038412f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100383ef0(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if (param_1 < 4) {
    if (param_1 < 2) {
      if (param_1 == 0) {
        if (DAT_100772c30 != -1) {
          _swift_once(&DAT_100772c30,FUN_10038420c);
        }
        plVar1 = &DAT_100783450;
      }
      else {
        if (param_1 != 1) {
          return param_1;
        }
        if (DAT_100772c38 != -1) {
          _swift_once(&DAT_100772c38,FUN_1003842e8);
        }
        plVar1 = &DAT_100783470;
      }
    }
    else if (param_1 == 2) {
      if (DAT_100772c40 != -1) {
        _swift_once(&DAT_100772c40,FUN_1003843c4);
      }
      plVar1 = &DAT_100783490;
    }
    else {
      if (param_1 != 3) {
        return param_1;
      }
      if (DAT_100772c48 != -1) {
        _swift_once(&DAT_100772c48,FUN_1003844a0);
      }
      plVar1 = &DAT_1007834b0;
    }
  }
  else if (param_1 < 6) {
    if (param_1 == 4) {
      if (DAT_100772c50 != -1) {
        _swift_once(&DAT_100772c50,FUN_10038457c);
      }
      plVar1 = &DAT_1007834d0;
    }
    else {
      if (param_1 != 5) {
        return param_1;
      }
      if (DAT_100772c58 != -1) {
        _swift_once(&DAT_100772c58,FUN_100384658);
      }
      plVar1 = &DAT_1007834f0;
    }
  }
  else if (param_1 == 6) {
    if (DAT_100772c28 != -1) {
      _swift_once(&DAT_100772c28,FUN_100384130);
    }
    plVar1 = &DAT_100783430;
  }
  else {
    if (param_1 != 7) {
      return param_1;
    }
    if (DAT_100772c60 != -1) {
      _swift_once(&DAT_100772c60,FUN_100384734);
    }
    plVar1 = &DAT_100783510;
  }
  lVar2 = *plVar1;
  _swift_unknownObjectRetain(lVar2);
  return lVar2;
}


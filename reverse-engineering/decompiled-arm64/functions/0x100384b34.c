// rea decompile_all
// name: FUN_100384b34
// address: 0x100384b34
// body: available
// range: 0x100384b34-0x100384f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100384b34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = DAT_100772c30;
  _swift_unknownObjectRetain();
  if (lVar1 != -1) {
    _swift_once(&DAT_100772c30,FUN_10038420c);
  }
  uVar2 = DAT_100783450;
  FUN_10034dfa0(DAT_100783450,DAT_100783458,DAT_100783460,DAT_100783468,param_1,param_2,param_3,
                param_4);
  _swift_unknownObjectRelease(param_1);
  lVar1 = DAT_100772c38;
  if ((uVar2 & 1) == 0) {
    _swift_unknownObjectRetain(param_1);
    if (lVar1 != -1) {
      _swift_once(&DAT_100772c38,FUN_1003842e8);
    }
    uVar2 = DAT_100783470;
    FUN_10034dfa0(DAT_100783470,DAT_100783478,DAT_100783480,DAT_100783488,param_1,param_2,param_3,
                  param_4);
    _swift_unknownObjectRelease(param_1);
    lVar1 = DAT_100772c40;
    if ((uVar2 & 1) == 0) {
      _swift_unknownObjectRetain(param_1);
      if (lVar1 != -1) {
        _swift_once(&DAT_100772c40,FUN_1003843c4);
      }
      uVar2 = DAT_100783490;
      FUN_10034dfa0(DAT_100783490,DAT_100783498,DAT_1007834a0,DAT_1007834a8,param_1,param_2,param_3,
                    param_4);
      _swift_unknownObjectRelease(param_1);
      lVar1 = DAT_100772c48;
      if ((uVar2 & 1) == 0) {
        _swift_unknownObjectRetain(param_1);
        if (lVar1 != -1) {
          _swift_once(&DAT_100772c48,FUN_1003844a0);
        }
        uVar2 = DAT_1007834b0;
        FUN_10034dfa0(DAT_1007834b0,DAT_1007834b8,DAT_1007834c0,DAT_1007834c8,param_1,param_2,
                      param_3,param_4);
        _swift_unknownObjectRelease(param_1);
        lVar1 = DAT_100772c50;
        if ((uVar2 & 1) == 0) {
          _swift_unknownObjectRetain(param_1);
          if (lVar1 != -1) {
            _swift_once(&DAT_100772c50,FUN_10038457c);
          }
          uVar2 = DAT_1007834d0;
          FUN_10034dfa0(DAT_1007834d0,DAT_1007834d8,DAT_1007834e0,DAT_1007834e8,param_1,param_2,
                        param_3,param_4);
          _swift_unknownObjectRelease(param_1);
          lVar1 = DAT_100772c58;
          if ((uVar2 & 1) == 0) {
            _swift_unknownObjectRetain(param_1);
            if (lVar1 != -1) {
              _swift_once(&DAT_100772c58,FUN_100384658);
            }
            uVar2 = DAT_1007834f0;
            FUN_10034dfa0(DAT_1007834f0,DAT_1007834f8,DAT_100783500,DAT_100783508,param_1,param_2,
                          param_3,param_4);
            _swift_unknownObjectRelease(param_1);
            lVar1 = DAT_100772c28;
            if ((uVar2 & 1) == 0) {
              _swift_unknownObjectRetain(param_1);
              if (lVar1 != -1) {
                _swift_once(&DAT_100772c28,FUN_100384130);
              }
              uVar2 = DAT_100783430;
              FUN_10034dfa0(DAT_100783430,DAT_100783438,DAT_100783440,DAT_100783448,param_1,param_2,
                            param_3,param_4);
              _swift_unknownObjectRelease(param_1);
              lVar1 = DAT_100772c60;
              if ((uVar2 & 1) == 0) {
                _swift_unknownObjectRetain(param_1);
                if (lVar1 != -1) {
                  _swift_once(&DAT_100772c60,FUN_100384734);
                }
                uVar2 = DAT_100783510;
                FUN_10034dfa0(DAT_100783510,DAT_100783518,DAT_100783520,DAT_100783528,param_1,
                              param_2,param_3,param_4);
                _swift_unknownObjectRelease(param_1);
                if ((uVar2 & 1) != 0) {
                  _swift_unknownObjectRelease(param_1);
                  param_1 = 7;
                }
              }
              else {
                _swift_unknownObjectRelease(param_1);
                param_1 = 6;
              }
            }
            else {
              _swift_unknownObjectRelease(param_1);
              param_1 = 5;
            }
          }
          else {
            _swift_unknownObjectRelease(param_1);
            param_1 = 4;
          }
        }
        else {
          _swift_unknownObjectRelease(param_1);
          param_1 = 3;
        }
      }
      else {
        _swift_unknownObjectRelease(param_1);
        param_1 = 2;
      }
    }
    else {
      _swift_unknownObjectRelease(param_1);
      param_1 = 1;
    }
  }
  else {
    _swift_unknownObjectRelease(param_1);
    param_1 = 0;
  }
  return param_1;
}


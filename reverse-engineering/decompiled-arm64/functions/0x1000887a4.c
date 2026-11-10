// rea decompile_all
// name: FUN_1000887a4
// address: 0x1000887a4
// body: available
// range: 0x1000887a4-0x1000888db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000887a4(double param_1,undefined8 param_2,double param_3,undefined8 param_4,
                  undefined8 param_5,long param_6)

{
  long lVar1;
  ID self;
  ulong uVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined1 auStack_98 [24];
  
  _swift_beginAccess(param_6 + 0x10,auStack_98,0,0);
  self = param_6 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if ((self != 0) &&
     (lVar4 = *(long *)(*(long *)(self + _TtC9NotchNook10WaveNSView::middlePoints) + 0x10),
     lVar4 != 0)) {
    lVar3 = 0;
    do {
      lVar1 = lVar3 + 1;
      FUN_1000894e8();
      dVar5 = param_1;
      uVar8 = param_2;
      FUN_10008c098();
      dVar6 = dVar5;
      _objc_msgSend(self,"bounds");
      _CGRectGetMidY();
      uVar2 = 0x20000000000001;
      thunk_FUN_10013a9f4();
      dVar7 = 5.5;
      if (uVar2 != 0x20000000000000) {
        dVar7 = ((double)uVar2 / 9007199254740992.0) * 11.0 + -5.5;
      }
      FUN_100088640(param_1,param_2,dVar5,uVar8,param_3,param_4,dVar6 + dVar7,0x4000000000000000,
                    lVar3);
      lVar3 = lVar1;
      param_3 = dVar5;
      param_4 = uVar8;
    } while (lVar4 != lVar1);
  }
  return;
}


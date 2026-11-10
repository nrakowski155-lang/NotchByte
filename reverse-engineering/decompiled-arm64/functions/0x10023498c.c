// rea decompile_all
// name: FUN_10023498c
// address: 0x10023498c
// body: available
// range: 0x10023498c-0x100234a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10023498c(void)

{
  long lVar1;
  code *pcVar2;
  ID self;
  ID IVar3;
  long unaff_x20;
  String SVar4;
  
  lVar1 = _TtC13FluidGradient17FluidGradientView::baseLayer;
  self = 0;
  FUN_100234c8c();
  IVar3 = self;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend(IVar3,"init");
  *(ID *)(unaff_x20 + lVar1) = IVar3;
  lVar1 = _TtC13FluidGradient17FluidGradientView::highlightLayer;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend(self,"init");
  *(ID *)(unaff_x20 + lVar1) = IVar3;
  *(undefined **)(unaff_x20 + _TtC13FluidGradient17FluidGradientView::cancellables) =
       PTR___swiftEmptySetSingleton_1007028f8;
  lVar1 = unaff_x20 + _TtC13FluidGradient17FluidGradientView::delegate;
  *(undefined8 *)(lVar1 + 8) = 0;
  _swift_unknownObjectWeakInit(lVar1,0);
  SVar4.bridgeObject = (void *)0x2;
  SVar4.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar4,(StaticString)0xd000000000000025,0x80000001005a3150,
             0x5a9710);
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100234a64);
  (*pcVar2)();
}


// rea decompile_all
// name: _TtC10Highlightr20CodeAttributedString::initWithContentsOfMarkdownFileAtURL:options:baseURL:error:
// address: 0x10051bd8c
// body: available
// range: 0x10051bd8c-0x10051be7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x30 bytes */

ID _TtC10Highlightr20CodeAttributedString::
   initWithContentsOfMarkdownFileAtURL_options_baseURL_error_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID *param_6)

{
  code *pcVar1;
  undefined *puVar2;
  URL UVar3;
  long extraout_x8;
  long lVar4;
  
  puVar2 = &DAT_10077e1b0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar4 = *(long *)(UVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  Foundation::URL::__unconditionallyBridgeFromObjectiveC((URL)param_3);
  if (param_5 != 0) {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC((URL)param_5);
  }
  (**(code **)(lVar4 + 0x38))
            (&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_5 == 0,1,
             UVar3.unknown);
  __swift_stdlib_reportUnimplementedInitializer
            ("Highlightr.CodeAttributedString",0x1f,
             "init(__contentsOfMarkdownFileAt:options:baseURL:)",0x31,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10051be80);
  (*pcVar1)();
}


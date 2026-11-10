// rea decompile_all
// name: _TtC10Highlightr20CodeAttributedString::initWithURL:options:documentAttributes:error:
// address: 0x10051b908
// body: available
// range: 0x10051b908-0x10051b977 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Function Stack Size: 0x30 bytes */

ID _TtC10Highlightr20CodeAttributedString::initWithURL_options_documentAttributes_error_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID *param_5,ID *param_6)

{
  code *pcVar1;
  URL UVar2;
  
  UVar2 = Foundation::URL::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(UVar2.unknown + -8) + 0x40));
  Foundation::URL::__unconditionallyBridgeFromObjectiveC((URL)param_3);
  __swift_stdlib_reportUnimplementedInitializer
            ("Highlightr.CodeAttributedString",0x1f,"init(url:options:documentAttributes:)",0x25,0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10051b978);
  (*pcVar1)();
}


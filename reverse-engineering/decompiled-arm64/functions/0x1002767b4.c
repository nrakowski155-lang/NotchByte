// rea decompile_all
// name: FUN_1002767b4
// address: 0x1002767b4
// body: available
// range: 0x1002767b4-0x100276887 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100276884 to 0x100276934 FUN_100276934 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002767b4(void)

{
  long lVar1;
  undefined8 uVar2;
  JSONDecoder *pJVar3;
  JSONDecoder *pJVar4;
  long *plVar5;
  undefined8 in_x3;
  undefined8 uVar6;
  long unaff_x22;
  
  lVar1 = *(long *)(unaff_x22 + 0x70);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x78);
  uVar6 = *(undefined8 *)(unaff_x22 + 0x68);
  pJVar3 = Foundation::JSONDecoder::typeMetadataAccessor();
  pJVar4 = pJVar3;
  _swift_allocObject(pJVar3,*(undefined4 *)(pJVar3 + 0x30),*(undefined2 *)(pJVar3 + 0x34));
  pJVar4 = Foundation::JSONDecoder::init(pJVar4);
  (**(code **)(lVar1 + 0x68))
            (uVar2,*(undefined4 *)
                    PTR___enum_case_for_Foundation_JSONDecoder_DateDecodingStrategy_secondsSince1970_Foundation_JSONDecoder_DateDecodingStrategy_Type___>_Foundation_JSONDecoder_DateDecodingStrategy_1006fd2b0
             ,uVar6);
  Foundation::JSONDecoder::set_dateDecodingStrategy(pJVar4,(DateDecodingStrategy)(__int8)uVar2);
  *(JSONDecoder **)(unaff_x22 + 0x28) = pJVar3;
  *(undefined ***)(unaff_x22 + 0x30) = &PTR_PTR_10071f1d0;
  *(undefined8 *)(unaff_x22 + 0x10) = pJVar4;
  plVar5 = (long *)(ulong)DAT_100771174;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x80) = plVar5;
  *plVar5 = unaff_x22;
  plVar5[1] = (long)FUN_100276888;
  FUN_100276934(plVar5,*(undefined8 *)(unaff_x22 + 0x38),*(undefined8 *)(unaff_x22 + 0x40),
                *(undefined8 *)(unaff_x22 + 0x48),in_x3,(undefined8 *)(unaff_x22 + 0x10),
                *(undefined1 *)(unaff_x22 + 0x90),*(undefined8 *)(unaff_x22 + 0x50),
                *(undefined8 *)(unaff_x22 + 0x58),*(undefined8 *)(unaff_x22 + 0x60));
  return;
}


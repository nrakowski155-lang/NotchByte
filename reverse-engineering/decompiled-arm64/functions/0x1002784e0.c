// rea decompile_all
// name: FUN_1002784e0
// address: 0x1002784e0
// body: available
// range: 0x1002784e0-0x1002785fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002785f8 to 0x100276aec FUN_100276aec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002784e0(void)

{
  undefined8 uVar1;
  JSONDecoder *pJVar2;
  JSONDecoder *pJVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long unaff_x22;
  
  lVar4 = *(long *)(unaff_x22 + 0x78);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x80);
  uVar6 = *(undefined8 *)(unaff_x22 + 0x70);
  pJVar2 = Foundation::JSONDecoder::typeMetadataAccessor();
  pJVar3 = pJVar2;
  _swift_allocObject(pJVar2,*(undefined4 *)(pJVar2 + 0x30),*(undefined2 *)(pJVar2 + 0x34));
  pJVar3 = Foundation::JSONDecoder::init(pJVar3);
  (**(code **)(lVar4 + 0x68))
            (uVar1,*(undefined4 *)
                    PTR___enum_case_for_Foundation_JSONDecoder_DateDecodingStrategy_secondsSince1970_Foundation_JSONDecoder_DateDecodingStrategy_Type___>_Foundation_JSONDecoder_DateDecodingStrategy_1006fd2b0
             ,uVar6);
  Foundation::JSONDecoder::set_dateDecodingStrategy(pJVar3,(DateDecodingStrategy)(__int8)uVar1);
  *(JSONDecoder **)(unaff_x22 + 0x28) = pJVar2;
  *(undefined ***)(unaff_x22 + 0x30) = &PTR_PTR_10071f1d0;
  *(JSONDecoder **)(unaff_x22 + 0x10) = pJVar3;
  lVar4 = 0x20;
  _swift_task_alloc();
  *(long *)(unaff_x22 + 0x88) = lVar4;
  *(code **)(lVar4 + 0x10) = FUN_1002786bc;
  *(undefined8 *)(lVar4 + 0x18) = 0;
  plVar5 = (long *)(ulong)DAT_10077117c;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x90) = plVar5;
  *plVar5 = unaff_x22;
  plVar5[1] = (long)FUN_1002785fc;
  FUN_100276aec(plVar5,*(undefined8 *)(unaff_x22 + 0x38),*(undefined8 *)(unaff_x22 + 0x40));
  return;
}


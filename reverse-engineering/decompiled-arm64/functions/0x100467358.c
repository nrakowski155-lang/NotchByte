// rea decompile_all
// name: FUN_100467358
// address: 0x100467358
// body: available
// range: 0x100467358-0x100467433 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100467358(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  code *pcVar1;
  FloatingPointRoundingRule FVar2;
  undefined7 extraout_var;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar3;
  
  FVar2 = Swift::FloatingPointRoundingRule::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,FVar2.value);
  lVar6 = *(long *)(lVar3 + -8);
  puVar5 = &stack0xffffffffffffffb0 + -(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = *(long *)(*(long *)(param_2 + -8) + 0x40);
  (**(code **)(lVar6 + 0x68))
            (puVar5,*(undefined4 *)
                     PTR___enum_case_for_Swift_FloatingPointRoundingRule_towardZero_Swift_FloatingPointRoundingRule_Type___>_Swift_FloatingPointRoundingRule_100702440
             ,lVar3);
  Swift::FloatingPoint::rounded((FloatingPointRoundingRule)(__int8)puVar5);
  (**(code **)(lVar6 + 8))(puVar5,lVar3);
  FUN_100465f8c((long)puVar5 - (lVar4 + 0xfU & 0xfffffffffffffff0),param_2,param_3);
  if (param_4 != 0) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100467434);
  (*pcVar1)();
}


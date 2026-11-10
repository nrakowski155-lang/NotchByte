// rea decompile_all
// name: FUN_1004975b4
// address: 0x1004975b4
// body: available
// range: 0x1004975b4-0x100497687 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004975b4(long param_1,long param_2)

{
  long lVar1;
  IndexSet IVar2;
  code *UNRECOVERED_JUMPTABLE;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  IVar2 = Foundation::IndexSet::typeMetadataAccessor();
  lVar6 = *(long *)(IVar2.unknown + -8);
  uVar4 = param_1 + (ulong)*(byte *)(lVar6 + 0x50) + 8 &
          ((ulong)*(byte *)(lVar6 + 0x50) ^ 0xffffffffffffffff);
  uVar7 = uVar4;
  (**(code **)(lVar6 + 0x30))(uVar4,1,IVar2.unknown);
  if ((int)uVar7 == 0) {
    (**(code **)(lVar6 + 8))(uVar4,IVar2.unknown);
  }
  lVar3 = *(long *)(param_2 + 0x10);
  lVar5 = *(long *)(lVar3 + -8);
  uVar7 = (ulong)*(byte *)(lVar5 + 0x50);
  lVar1 = uVar4 + *(long *)(lVar6 + 0x40);
  if (*(int *)(lVar6 + 0x54) == 0) {
    lVar1 = lVar1 + 1;
  }
  uVar4 = lVar1 + uVar7 + 1 & (uVar7 ^ 0xffffffffffffffff);
  UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 8);
  (*UNRECOVERED_JUMPTABLE)(uVar4,lVar3);
                    /* WARNING: Could not recover jumptable at 0x000100497684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long *)(lVar5 + 0x40) + uVar7 + uVar4 & (uVar7 ^ 0xffffffffffffffff),lVar3);
  return;
}


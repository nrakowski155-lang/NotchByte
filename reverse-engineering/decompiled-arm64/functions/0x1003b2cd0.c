// rea decompile_all
// name: FUN_1003b2cd0
// address: 0x1003b2cd0
// body: available
// range: 0x1003b2cd0-0x1003b2d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b2cd0(long param_1,long param_2)

{
  Date DVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(*(long *)(param_2 + 0x10) + -8);
  uVar3 = param_1 + (ulong)*(byte *)(lVar4 + 0x50) + 1 &
          ((ulong)*(byte *)(lVar4 + 0x50) ^ 0xffffffffffffffff);
  (**(code **)(lVar4 + 8))(uVar3);
  lVar4 = *(long *)(lVar4 + 0x40);
  DVar1 = Foundation::Date::typeMetadataAccessor();
  uVar2 = (ulong)*(byte *)(*(long *)(DVar1.unknown + -8) + 0x50);
                    /* WARNING: Could not recover jumptable at 0x0001003b2d38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(DVar1.unknown + -8) + 8))
            ((uVar3 + lVar4 & 0xfffffffffffffff8) + uVar2 + 0x10 & (uVar2 ^ 0xffffffffffffffff),
             DVar1.unknown);
  return;
}


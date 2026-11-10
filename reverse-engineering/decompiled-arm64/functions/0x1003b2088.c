// rea decompile_all
// name: FUN_1003b2088
// address: 0x1003b2088
// body: available
// range: 0x1003b2088-0x1003b2137 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b2088(undefined8 *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  Date DVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  _swift_bridgeObjectRelease(*param_1);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar6 = *(long *)(lVar5 + -8);
  bVar1 = *(byte *)(lVar6 + 0x50);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar3.unknown + -8);
  bVar2 = *(byte *)(lVar7 + 0x50);
  uVar4 = (ulong)(bVar1 | bVar2) | 7;
  uVar4 = (ulong)bVar1 + ((long)param_1 + uVar4 + 8 & (uVar4 ^ 0xffffffffffffffff)) + 1 &
          ((ulong)bVar1 ^ 0xffffffffffffffff);
  (**(code **)(lVar6 + 8))(uVar4,lVar5);
                    /* WARNING: Could not recover jumptable at 0x0001003b2134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar7 + 8))
            ((ulong)bVar2 + (uVar4 + *(long *)(lVar6 + 0x40) & 0xfffffffffffffff8) + 0x10 &
             ((ulong)bVar2 ^ 0xffffffffffffffff),DVar3.unknown);
  return;
}


// rea decompile_all
// name: FUN_1001d799c
// address: 0x1001d799c
// body: available
// range: 0x1001d799c-0x1001d7a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1001d799c(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_2 == 0) {
    return (uint *)0x0;
  }
  lVar5 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar3 = *(uint *)(lVar5 + 0x54);
  if (uVar3 < param_2) {
    lVar1 = (*(long *)(lVar5 + 0x40) + 7U & 0xfffffffffffffff8) + 0x19;
    uVar6 = (uint)lVar1;
    uVar7 = 2;
    uVar4 = uVar7;
    if (uVar6 < 4) {
      uVar4 = ((param_2 - uVar3) + 0xff >> 8) + 1;
    }
    if (0xffff < uVar4) {
      uVar7 = 4;
    }
    if (uVar4 < 0x100) {
      uVar7 = 1;
    }
    uVar2 = 0;
    if (1 < uVar4) {
      uVar2 = uVar7;
    }
    if (uVar2 < 2) {
      if ((uVar2 != 0) &&
         (uVar7 = (uint)*(byte *)((long)param_1 + lVar1), *(byte *)((long)param_1 + lVar1) != 0))
      goto LAB_1001d7a2c;
    }
    else if (uVar2 == 2) {
      uVar7 = (uint)*(ushort *)((long)param_1 + lVar1);
      if (*(ushort *)((long)param_1 + lVar1) != 0) {
LAB_1001d7a2c:
        uVar7 = uVar7 - 1 << (ulong)((uVar6 & 3) << 3);
        if (uVar6 < 4) {
          uVar4 = (uint)(byte)*param_1;
        }
        else {
          uVar4 = *param_1;
          uVar7 = 0;
        }
        return (uint *)(ulong)(uVar3 + (uVar4 | uVar7) + 1);
      }
    }
    else {
      uVar7 = *(uint *)((long)param_1 + lVar1);
      if (uVar7 != 0) goto LAB_1001d7a2c;
    }
    if (uVar3 == 0) {
      return (uint *)0x0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001001d7a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar5 + 0x30))();
  return param_1;
}


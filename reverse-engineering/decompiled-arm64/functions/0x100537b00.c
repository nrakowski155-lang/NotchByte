// rea decompile_all
// name: FUN_100537b00
// address: 0x100537b00
// body: available
// range: 0x100537b00-0x100537c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_100537b00(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  lVar7 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar4 = *(uint *)(lVar7 + 0x54);
  uVar5 = uVar4;
  if (uVar4 < 0xff) {
    uVar5 = 0xfe;
  }
  if (param_2 != 0) {
    if (uVar5 < param_2) {
      lVar1 = (*(long *)(lVar7 + 0x40) + 7U & 0xfffffffffffffff8) + 9;
      uVar8 = (uint)lVar1;
      uVar6 = 2;
      uVar3 = uVar6;
      if (uVar8 < 4) {
        uVar3 = ((param_2 - uVar5) + 0xff >> 8) + 1;
      }
      if (0xffff < uVar3) {
        uVar6 = 4;
      }
      if (uVar3 < 0x100) {
        uVar6 = 1;
      }
      uVar2 = 0;
      if (1 < uVar3) {
        uVar2 = uVar6;
      }
      if (uVar2 < 2) {
        if ((uVar2 != 0) &&
           (uVar6 = (uint)*(byte *)((long)param_1 + lVar1), *(byte *)((long)param_1 + lVar1) != 0))
        goto LAB_100537b80;
      }
      else if (uVar2 == 2) {
        uVar6 = (uint)*(ushort *)((long)param_1 + lVar1);
        if (*(ushort *)((long)param_1 + lVar1) != 0) {
LAB_100537b80:
          uVar4 = uVar6 - 1 << (ulong)((uVar8 & 3) << 3);
          if (uVar8 < 4) {
            uVar6 = (uint)(byte)*param_1;
          }
          else {
            uVar6 = *param_1;
            uVar4 = 0;
          }
          return (uint *)(ulong)(uVar5 + (uVar6 | uVar4) + 1);
        }
      }
      else {
        uVar6 = *(uint *)((long)param_1 + lVar1);
        if (uVar6 != 0) goto LAB_100537b80;
      }
    }
    if (0xfd < uVar4) {
                    /* WARNING: Could not recover jumptable at 0x000100537bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar7 + 0x30))();
      return param_1;
    }
    uVar5 = (uint)*(byte *)(((ulong)((long)param_1 + *(long *)(lVar7 + 0x40) + 7) &
                            0xfffffffffffffff8) + 8);
    if (1 < uVar5) {
      return (uint *)(ulong)((uVar5 + 0x7ffffffe & 0x7fffffff) + 1);
    }
  }
  return (uint *)0x0;
}


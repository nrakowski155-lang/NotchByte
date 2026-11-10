// rea decompile_all
// name: FUN_100506648
// address: 0x100506648
// body: available
// range: 0x100506648-0x100506797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010050678c) */
/* WARNING: Removing unreachable block (ram,0x000100506780) */

undefined8 FUN_100506648(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_a8 [40];
  long local_80 [3];
  undefined8 local_68;
  undefined8 uStack_60;
  
  if (*(long *)(param_1 + 0x10) == *(long *)(param_2 + 0x10)) {
    local_80[0] = param_1;
    _swift_bridgeObjectRetain();
    FUN_1005034f0(local_80);
    lVar1 = local_80[0];
    local_80[0] = param_2;
    _swift_bridgeObjectRetain(param_2);
    FUN_1005034f0(local_80);
    lVar2 = local_80[0];
    uVar7 = *(ulong *)(lVar1 + 0x10);
    if (uVar7 != 0) {
      uVar8 = 0;
      lVar9 = 0x20;
      do {
        FUN_10009c0cc(lVar1 + lVar9,local_80);
        uVar3 = uStack_60;
        uVar6 = local_68;
        FUN_10003655c(local_80,local_68);
        if (*(ulong *)(lVar2 + 0x10) <= uVar8) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100506780);
          (*pcVar4)();
        }
        FUN_10009c0cc(lVar2 + lVar9,auStack_a8);
        puVar5 = auStack_a8;
        FUN_10050a684(puVar5,uVar6,uVar3);
        FUN_100009f08(auStack_a8);
        FUN_100009f08(local_80);
        if (((ulong)puVar5 & 1) == 0) {
          _swift_release(lVar2);
          _swift_release(lVar1);
          goto LAB_10050675c;
        }
        uVar8 = uVar8 + 1;
        lVar9 = lVar9 + 0x28;
      } while (uVar7 != uVar8);
    }
    _swift_release(lVar2);
    _swift_release(lVar1);
    uVar6 = 1;
  }
  else {
LAB_10050675c:
    uVar6 = 0;
  }
  return uVar6;
}


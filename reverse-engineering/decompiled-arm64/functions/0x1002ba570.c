// rea decompile_all
// name: FUN_1002ba570
// address: 0x1002ba570
// body: available
// range: 0x1002ba570-0x1002ba6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002ba570(void *param_1,undefined8 param_2,long *param_3,uint *param_4,long *param_5,
                   undefined4 *param_6)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  uint extraout_w8;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  
  pvVar1 = param_1;
  uVar3 = param_2;
  FUN_1002ba82c();
  if (pvVar1 == (void *)0x0) {
    return 0;
  }
  uVar4 = *(uint *)((long)pvVar1 + 0x184);
  uVar7 = *(uint *)((long)pvVar1 + 0x180);
  if (uVar4 == uVar7) {
    return 0;
  }
  iVar6 = (int)param_1;
  pvVar2 = pvVar1;
  if ((int)param_2 == 0) {
LAB_1002ba5d4:
    uVar7 = uVar4 + 1 & 0xf;
  }
  else if (iVar6 != 0) {
    FUN_10032cc30();
    uVar4 = extraout_w8;
    goto LAB_1002ba5d4;
  }
  plVar8 = (long *)((long)pvVar1 + (ulong)uVar7 * 0x18);
  uVar5 = (ulong)*(uint *)(plVar8 + 2);
  if ((param_3 != (long *)0x0) && (param_4 != (uint *)0x0)) {
    if (*plVar8 == 0) {
      *param_3 = (long)"NA";
      uVar4 = 0;
    }
    else {
      *param_3 = *plVar8;
      uVar4 = (uint)*(ushort *)((long)plVar8 + 0x14);
    }
    *param_4 = uVar4;
  }
  if (param_5 != (long *)0x0) {
    if (plVar8[1] != 0) {
      *param_5 = plVar8[1];
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 3;
      }
      if (iVar6 == 0) {
        return uVar5;
      }
      if (plVar8[1] != 0) {
        pvVar2 = *(void **)((long)pvVar1 + 0x188);
        _free(pvVar2);
        *(long *)((long)pvVar1 + 0x188) = plVar8[1];
      }
      plVar8[1] = 0;
      goto LAB_1002ba66c;
    }
    *param_5 = (long)"";
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
  }
  if (iVar6 == 0) {
    return uVar5;
  }
LAB_1002ba66c:
  if ((int)param_2 != 0) {
    FUN_10032cc58();
    uVar5 = 1;
    FUN_1002ba570(1,0,pvVar2,uVar3,0,0);
    return uVar5;
  }
  _free((void *)plVar8[1]);
  *plVar8 = 0;
  plVar8[1] = 0;
  plVar8[2] = 0;
  *(uint *)((long)pvVar1 + 0x184) = uVar7;
  return uVar5;
}


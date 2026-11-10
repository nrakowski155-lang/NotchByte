// rea decompile_all
// name: FUN_10020b0b4
// address: 0x10020b0b4
// body: available
// range: 0x10020b0b4-0x10020b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010020b220 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10020b0b4(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
                  undefined8 param_6,undefined8 param_7)

{
  ulong *puVar1;
  ulong uVar2;
  Optional OVar3;
  ulong uVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong uStack_68;
  long lVar4;
  
  local_a0 = param_7;
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar4 = CONCAT71((int7)((ulong)param_2 >> 8),OVar3.value);
  lVar9 = *(long *)(lVar4 + -8);
  lVar12 = (long)&local_a0 - (*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_88 = *(long *)(param_4 + -8);
  (**(code **)(local_88 + 0x10))(param_1,param_2,param_4);
  uVar5 = Swift::Collection::get_count();
  lVar6 = 0;
  FUN_10020b2b4(0,param_4,param_6);
  *(ulong *)(param_1 + *(int *)(lVar6 + 0x24)) = uVar5;
  uVar13 = uVar5 + 1;
  local_90 = param_1;
  if (SCARRY8(uVar5,1)) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1,0x10020b2b0);
    (*pcVar10)();
  }
  local_98 = lVar6;
  (**(code **)(lVar9 + 0x10))(lVar12,param_3,lVar4);
  lVar11 = *(long *)(param_5 + -8);
  lVar6 = lVar12;
  (**(code **)(lVar11 + 0x30))(lVar12,1,param_5);
  if ((int)lVar6 == 1) {
    pcVar10 = *(code **)(lVar9 + 8);
    (*pcVar10)(param_3,lVar4);
    (**(code **)(local_88 + 8))(param_2,param_4);
    (*pcVar10)(lVar12,lVar4);
    if ((long)uVar13 < (long)uVar5) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x10020b1e4);
      (*pcVar10)();
    }
  }
  else {
    uStack_78 = 0x7fffffffffffffff;
    local_80 = 0;
    puVar7 = &DAT_10076cac0;
    FUN_1001be828(&DAT_10076cac0);
    puVar8 = puVar7;
    FUN_1001d5fe4();
    Swift::RangeExpression::_relative(&local_70,puVar8,puVar7,puVar8,param_5,local_a0);
    (**(code **)(lVar11 + 8))(lVar12,param_5);
    if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x10020b2b4);
      (*pcVar10)();
    }
    uVar2 = uVar13;
    if ((long)local_70 <= (long)uVar13) {
      uVar2 = local_70;
    }
    uVar5 = 0;
    if (-1 < (long)local_70) {
      uVar5 = uVar2;
    }
    if ((long)uStack_68 <= (long)uVar13) {
      uVar13 = uStack_68 & ((long)uStack_68 >> 0x3f ^ 0xffffffffffffffffU);
    }
    (**(code **)(lVar9 + 8))(param_3,lVar4);
    (**(code **)(local_88 + 8))(param_2,param_4);
  }
  puVar1 = (ulong *)(local_90 + *(int *)(local_98 + 0x28));
  *puVar1 = uVar5;
  puVar1[1] = uVar13;
  return;
}


// rea decompile_all
// name: FUN_1005865c4
// address: 0x1005865c4
// body: available
// range: 0x1005865c4-0x1005867bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1005865c4(long param_1,Alignment param_2,ulong param_3,undefined *param_4,ulong param_5,
                  undefined *param_6,ulong param_7,double param_8,ulong param_9,double param_10,
                  byte param_11,undefined4 param_12,double param_13,byte param_14)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  Alignment AVar4;
  OS_os_log *pOVar5;
  undefined8 unaff_x20;
  double dVar6;
  undefined *puVar7;
  double dVar8;
  undefined *puVar9;
  double dVar10;
  long in_stack_00000030;
  long in_stack_00000038;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  AVar4.unknown = (undefined *)0xfff0000000000000;
  if ((param_3 & 1) == 0) {
    AVar4.unknown = param_2.unknown;
  }
  puVar7 = AVar4.unknown;
  if ((param_5 & 1) == 0) {
    puVar7 = param_4;
  }
  puVar9 = puVar7;
  if ((param_7 & 1) == 0) {
    puVar9 = param_6;
  }
  bVar2 = false;
  bVar3 = true;
  if ((double)AVar4.unknown <= (double)puVar7) {
    bVar2 = false;
    bVar3 = true;
    if (!NAN((double)puVar7) && !NAN((double)puVar9)) {
      bVar2 = (double)puVar7 == (double)puVar9;
      bVar3 = (double)puVar9 <= (double)puVar7;
    }
  }
  if (!bVar3 || bVar2) {
    dVar6 = -INFINITY;
    if ((param_9 & 1) == 0) {
      dVar6 = param_8;
    }
    dVar8 = dVar6;
    if ((param_11 & 1) == 0) {
      dVar8 = param_10;
    }
    dVar10 = dVar8;
    if ((param_14 & 1) == 0) {
      dVar10 = param_13;
    }
    bVar2 = false;
    bVar3 = true;
    if (dVar6 <= dVar8) {
      bVar2 = false;
      bVar3 = true;
      if (!NAN(dVar8) && !NAN(dVar10)) {
        bVar2 = dVar8 == dVar10;
        bVar3 = dVar10 <= dVar8;
      }
    }
    if (!bVar3 || bVar2) goto LAB_10058670c;
  }
  AVar4.unknown = param_2.unknown;
  static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
  pOVar5 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)AVar4.unknown);
  os::_os_log(AVar4.unknown,0x100000000,pOVar5,"Contradictory frame constraints specified.",0x2a,2,
              PTR___swiftEmptyArrayStorage_1007028e8);
LAB_10058670c:
  SwiftUI::_FlexFrameLayout::_init(param_2);
  FUN_1001be828();
  (**(code **)(*(long *)(in_stack_00000030 + -8) + 0x10))(param_1,unaff_x20,in_stack_00000030);
  FUN_1001be828();
  puVar1 = (undefined8 *)(param_1 + *(int *)(in_stack_00000038 + 0x24));
  puVar1[9] = uStack_90;
  puVar1[8] = local_98;
  puVar1[0xb] = uStack_80;
  puVar1[10] = local_88;
  puVar1[0xd] = uStack_70;
  puVar1[0xc] = local_78;
  puVar1[1] = uStack_d0;
  *puVar1 = local_d8;
  puVar1[3] = uStack_c0;
  puVar1[2] = local_c8;
  puVar1[5] = uStack_b0;
  puVar1[4] = local_b8;
  puVar1[7] = uStack_a0;
  puVar1[6] = local_a8;
  return;
}


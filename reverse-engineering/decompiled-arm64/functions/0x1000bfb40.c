// rea decompile_all
// name: FUN_1000bfb40
// address: 0x1000bfb40
// body: available
// range: 0x1000bfb40-0x1000bfcff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000bfb40(undefined8 *param_1,Alignment param_2,ulong param_3,undefined *param_4,
                  ulong param_5,undefined *param_6,ulong param_7,double param_8,ulong param_9,
                  double param_10,byte param_11,undefined4 param_12,double param_13,byte param_14)

{
  bool bVar1;
  bool bVar2;
  Alignment AVar3;
  OS_os_log *pOVar4;
  undefined8 uVar5;
  undefined8 *unaff_x20;
  double dVar6;
  undefined *puVar7;
  double dVar8;
  undefined8 uVar9;
  undefined *puVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  AVar3.unknown = (undefined *)0xfff0000000000000;
  if ((param_3 & 1) == 0) {
    AVar3.unknown = param_2.unknown;
  }
  puVar7 = AVar3.unknown;
  if ((param_5 & 1) == 0) {
    puVar7 = param_4;
  }
  puVar10 = puVar7;
  if ((param_7 & 1) == 0) {
    puVar10 = param_6;
  }
  bVar1 = false;
  bVar2 = true;
  if ((double)AVar3.unknown <= (double)puVar7) {
    bVar1 = false;
    bVar2 = true;
    if (!NAN((double)puVar7) && !NAN((double)puVar10)) {
      bVar1 = (double)puVar7 == (double)puVar10;
      bVar2 = (double)puVar10 <= (double)puVar7;
    }
  }
  if (!bVar2 || bVar1) {
    dVar6 = -INFINITY;
    if ((param_9 & 1) == 0) {
      dVar6 = param_8;
    }
    dVar8 = dVar6;
    if ((param_11 & 1) == 0) {
      dVar8 = param_10;
    }
    dVar11 = dVar8;
    if ((param_14 & 1) == 0) {
      dVar11 = param_13;
    }
    bVar1 = false;
    bVar2 = true;
    if (dVar6 <= dVar8) {
      bVar1 = false;
      bVar2 = true;
      if (!NAN(dVar8) && !NAN(dVar11)) {
        bVar1 = dVar8 == dVar11;
        bVar2 = dVar11 <= dVar8;
      }
    }
    if (!bVar2 || bVar1) goto LAB_1000bfc6c;
  }
  AVar3.unknown = param_2.unknown;
  static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
  pOVar4 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)AVar3.unknown);
  os::_os_log(AVar3.unknown,0x100000000,pOVar4,"Contradictory frame constraints specified.",0x2a,2,
              PTR___swiftEmptyArrayStorage_1007028e8);
LAB_1000bfc6c:
  SwiftUI::_FlexFrameLayout::_init(param_2);
  uVar9 = unaff_x20[3];
  uVar5 = unaff_x20[2];
  uStack_78 = unaff_x20[5];
  local_80 = unaff_x20[4];
  uVar12 = *unaff_x20;
  param_1[1] = unaff_x20[1];
  *param_1 = uVar12;
  param_1[3] = uVar9;
  param_1[2] = uVar5;
  param_1[0xd] = uStack_b8;
  param_1[0xc] = uStack_c0;
  param_1[0xf] = uStack_a8;
  param_1[0xe] = local_b0;
  param_1[0x11] = uStack_98;
  param_1[0x10] = uStack_a0;
  param_1[0x13] = uStack_88;
  param_1[0x12] = local_90;
  param_1[5] = uStack_78;
  param_1[4] = local_80;
  param_1[7] = uStack_e8;
  param_1[6] = local_f0;
  uVar5 = unaff_x20[1];
  param_1[9] = uStack_d8;
  param_1[8] = uStack_e0;
  param_1[0xb] = uStack_c8;
  param_1[10] = local_d0;
  _swift_retain(uVar5);
  FUN_100057608(&local_80);
  return;
}

